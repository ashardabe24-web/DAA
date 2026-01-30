#include <iostream>
#include <climits>
using namespace std;
int maxSubArraySum(int arr[], int n) {
    int maxSoFar = INT_MIN;
    int currentSum = 0;
    for (int i = 0; i < n; i++) {
        currentSum += arr[i];

        if (currentSum > maxSoFar)
            maxSoFar = currentSum;

        if (currentSum < 0)
            currentSum = 0;
    }
    return maxSoFar;
}
int main() {
    int arr[] = {-2, -5, 6, -2, -3, 1, 5, -6};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << "Maximum subarray sum is: "
         << maxSubArraySum(arr, n) << endl;
    return 0;
}
