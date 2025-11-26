#include <iostream>
using namespace std;

int main() {
    int n1, n2;

    cout << "Enter size of first sorted array: ";
    cin >> n1;
    int a[100];
    cout << "Enter " << n1 << " sorted elements:\n";
    for (int i = 0; i < n1; i++) {
        cin >> a[i];
    }

    cout << "Enter size of second sorted array: ";
    cin >> n2;
    int b[100];
    cout << "Enter " << n2 << " sorted elements:\n";
    for (int i = 0; i < n2; i++) {
        cin >> b[i];
    }

    int c[200];    // merged array
    int i = 0, j = 0, k = 0;

    // Merge process
    while (i < n1 && j < n2) {
        if (a[i] < b[j]) {
            c[k++] = a[i++];
        } else {
            c[k++] = b[j++];
        }
    }

    // Remaining elements of a[]
    while (i < n1) {
        c[k++] = a[i++];
    }

    // Remaining elements of b[]
    while (j < n2) {
        c[k++] = b[j++];
    }

    // Output
    cout << "Merged sorted array:\n";
    for (int x = 0; x < k; x++) {
        cout << c[x] << " ";
    }
    cout << endl;

    return 0;
}
