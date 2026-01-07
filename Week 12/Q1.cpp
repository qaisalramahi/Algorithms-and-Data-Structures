#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<int> longestOrderedSubarray(const vector<int>& arr) {
    int n = arr.size();
    // initialization 
    vector<int> dp(n, 1); // dp[i] stores the length of the longest ordered subarray ending at i
    vector<int> prev(n, -1); // prev[i] stores the previous element in the longest ordered subarray ending at i

    int maxLen = 1;
    int maxIndex = 0;

    for (int i = 1; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (arr[i] > arr[j] && dp[i] < dp[j] + 1) {
                dp[i] = dp[j] + 1;
                prev[i] = j;
            }
        }
        if (dp[i] > maxLen) {
            maxLen = dp[i];
            maxIndex = i;
        }
    }

    vector<int> result; // tracks back the LIS
    while (maxIndex!= -1) {
        result.push_back(arr[maxIndex]);
        maxIndex = prev[maxIndex];
    }
    reverse(result.begin(), result.end()); // flips the order to obtain the array in initial order

    return result;
}

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    vector<int> result = longestOrderedSubarray(arr);
    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }
    cout << endl;

    return 0;
}