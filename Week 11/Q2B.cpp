#include <iostream>
#include <algorithm>
using namespace std;

struct Activity {
    int start;
    int finish;
};

// help function which compares the start times of activities
bool compare(Activity& a, Activity& b){
    return a.start < b.start;
}

void greedy (Activity arr[], int n) {
 // sort the activities according to start times
    sort (arr, arr+n, compare); 
 
  cout << "Greedy algorithm selects the following activities:" << endl;
  // begin with the activity with the latest start time
  int i= n-1;
  cout << "(" << arr[i].start << "," << arr[i].finish << ")" << endl;

  for (int j=n-2; j>=0 ; j--){ // 2 indices are needed to compare 
    // select the previous activity with finish time less than
    // start time of the current activity

    if (arr[j].finish <= arr[i].start){
        cout << "(" << arr[j].start <<"," << arr[j].finish <<")"<< endl;
        i=j;
    }
  }
}

int main (void) {
    Activity arr[]= {{3,6},{8,10},{12,15},{15,18},{1,7}};
    int n= sizeof(arr) / sizeof(arr[0]);

    greedy(arr,n);

    return 0;
}
