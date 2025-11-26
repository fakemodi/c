#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter array size: ";
    cin >> n;

    int arr[100];   // assuming max size 100
    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int result[100];
    int resSize = 0;

    for (int i = 0; i < n; i++) {
        bool exists = false;

        // check if arr[i] already present in result
        for (int j = 0; j < resSize; j++) {
            if (arr[i] == result[j]) {
                exists = true;
                break;
            }
        }

        // if not present → add to result
        if (!exists) {
            result[resSize] = arr[i];
            resSize++;
        }
    }

    cout << "Array after removing duplicates:\n";
    for (int i = 0; i < resSize; i++) {
        cout << result[i] << " ";
    }
    cout << endl;

    return 0;
}
