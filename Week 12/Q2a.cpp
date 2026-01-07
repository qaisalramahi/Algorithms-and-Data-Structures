#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<vector<int>> triangle;
vector<vector<int>> dp; // table
vector<int> path;

int n;

void printPath(int i, int j) {
    if (i == 0) {
        path.push_back(triangle[i][j]);
        return;
    }

    path.push_back(triangle[i][j]);
    // Decide whether to move up to (i-1, j) or (i-1, j-1)
    if (j > 0 && dp[i][j] == dp[i-1][j-1] + triangle[i][j]) {
        printPath(i - 1, j - 1);
    } else if (j < i && dp[i][j] == dp[i-1][j] + triangle[i][j]) {
        printPath(i - 1, j);
    }
}

int main() {
    cin >> n;
    triangle.resize(n);
    dp.resize(n);

    for (int i = 0; i < n; i++) {
        triangle[i].resize(i + 1); // each row has 1 more element
        dp[i].resize(i + 1);
        for (int j = 0; j <= i; j++) {
            cin >> triangle[i][j];
        }
    }

    // Initialize the DP table to top of triangle
    dp[0][0] = triangle[0][0];

    // Fill the DP table
    for (int i = 1; i < n; i++) {
        dp[i][0] = dp[i - 1][0] + triangle[i][0];
        dp[i][i] = dp[i - 1][i - 1] + triangle[i][i];
        for (int j = 1; j < i; j++) {
            dp[i][j] = max(dp[i- 1][j - 1], dp[i - 1][j]) + triangle[i][j];
        }
    }

    // Find the index of the maximum sum in the last row
    int maxSumIndex = 0;
    for (int j = 0; j < n; j++) {
        if (dp[n - 1][j] > dp[n - 1][maxSumIndex]) {
            maxSumIndex = j;
        }
    }

    cout << dp[n - 1][maxSumIndex] << endl;
    printPath(n - 1, maxSumIndex);
    reverse(path.begin(), path.end());

    for (int num : path) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}
