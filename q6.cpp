#include <iostream>
using namespace std;

int binarySearchRec(int arr[], int low, int high, int key) {
    if (low > high)
        return -1;

    int mid = (low + high) / 2;

    if (arr[mid] == key)
        return mid;
    else if (key < arr[mid])
        return binarySearchRec(arr, low, mid - 1, key);
    else
        return binarySearchRec(arr, mid + 1, high, key);
}

int binarySearchIter(int arr[], int n, int key) {
    int low = 0, high = n - 1;

    while (low <= high) {
        int mid = (low + high) / 2;

        if (arr[mid] == key)
            return mid;
        else if (key < arr[mid])
            high = mid - 1;
        else
            low = mid + 1;
    }
    return -1;
}

int main() {
    int n, key;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[100];
    cout << "Enter sorted elements:\n";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Enter element to search: ";
    cin >> key;

    cout << "\n--- Binary Search (Recursive) ---\n";
    int recResult = binarySearchRec(arr, 0, n - 1, key);
    if (recResult == -1) cout << "Not Found\n";
    else cout << "Found at index: " << recResult << endl;

    cout << "\n--- Binary Search (Iterative) ---\n";
    int iterResult = binarySearchIter(arr, n, key);
    if (iterResult == -1) cout << "Not Found\n";
    else cout << "Found at index: " << iterResult << endl;

    return 0;
}
