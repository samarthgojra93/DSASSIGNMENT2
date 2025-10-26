#include <iostream>
using namespace std;

// (a) Linear Search - O(n)
int findMissingLinear(int arr[], int size) {
    // Expected total numbers = size + 1 (because one is missing)
    for (int i = 0; i < size - 1; i++) {
        // Check difference between consecutive elements
        if (arr[i + 1] - arr[i] != 1)
            return arr[i] + 1; // Missing number found
    }
    return -1; // No missing number found (should not happen for valid input)
}

// (b) Binary Search - O(log n)
int findMissingBinary(int arr[], int size) {
    int low = 0, high = size - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        // If value doesn't match expected index+1
        if (arr[mid] != mid + 1) {
            if (mid == 0 || arr[mid - 1] == mid)
                return mid + 1;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return size + 1; // Missing number is the last one
}

int main() {
    int arr[] = {1, 2, 3, 4, 6, 7, 8}; // Sorted array with missing number 5
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Array elements: ";
    for (int i = 0; i < size; i++) cout << arr[i] << " ";
    cout << endl;

    cout << "Missing Number (Linear): " << findMissingLinear(arr, size) << endl;
    cout << "Missing Number (Binary): " << findMissingBinary(arr, size) << endl;

    return 0;
}
