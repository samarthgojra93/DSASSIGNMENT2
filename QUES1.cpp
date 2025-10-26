#include <iostream>
#include <vector>
using namespace std;

// Binary Search function (works only on sorted arrays)
int binarySearch(const vector<int>& arr, int target) {
    int low = 0;
    int high = arr.size() - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;  // Prevents integer overflow

        if (arr[mid] == target)
            return mid; // Target found
        else if (arr[mid] < target)
            low = mid + 1; // Search right half
        else
            high = mid - 1; // Search left half
    }

    return -1; // Target not found
}

// Linear Search function (for comparison)
int linearSearch(const vector<int>& arr, int target) {
    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] == target)
            return i; // Target found
    }
    return -1; // Target not found
}

int main() {
    vector<int> arr = {2, 4, 6, 8, 10, 12, 14, 16, 18, 20};
    int target;

    cout << "Enter the number to search: ";
    cin >> target;

    int binaryResult = binarySearch(arr, target);
    int linearResult = linearSearch(arr, target);

    if (binaryResult != -1)
        cout << "Binary Search: Element found at index " << binaryResult << endl;
    else
        cout << "Binary Search: Element not found" << endl;

    if (linearResult != -1)
        cout << "Linear Search: Element found at index " << linearResult << endl;
    else
        cout << "Linear Search: Element not found" << endl;

    cout << "\nNote: Binary Search requires the array to be sorted and has O(log n) complexity, "
         << "while Linear Search works on unsorted arrays but has O(n) complexity.\n";

    return 0;
}
