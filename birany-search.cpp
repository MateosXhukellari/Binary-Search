#include <iostream>
using namespace std;

// Binary Search helper
int binarySearch(int arr[], int lo, int hi, int x) {
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        if (arr[mid] == x) return mid;
        else if (arr[mid] < x) lo = mid + 1;
        else hi = mid - 1;
    }
    return -1;
}

// Exponential Search - O(log n)
int exponentialSearch(int arr[], int n, int x) {
    if (arr[0] == x) return 0;

    int i = 1;
    while (i < n && arr[i] <= x)
        i *= 2;

    return binarySearch(arr, i / 2, min(i, n - 1), x);
}

int main() {
    int arr[] = {1, 3, 5, 7, 9, 14, 22, 35, 55, 89};
    int n = sizeof(arr) / sizeof(arr[0]);
    int x = 22;

    int result = exponentialSearch(arr, n, x);

    if (result != -1)
        cout << "Elementi u gjet ne indeksin: " << result << endl;
    else
        cout << "Elementi nuk u gjet." << endl;

    return 0;
}