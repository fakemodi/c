#include <iostream>
using namespace std;

int gcdRec(int a, int b) {
    if (b == 0)
        return a;
    return gcdRec(b, a % b);
}

int gcdIter(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "\n--- GCD (Recursive) ---\n";
    cout << "GCD = " << gcdRec(a, b) << endl;

    cout << "\n--- GCD (Iterative) ---\n";
    cout << "GCD = " << gcdIter(a, b) << endl;

    return 0;
}
