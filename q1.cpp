#include <iostream>
using namespace std;

// manual factorial
int factorial(int x) {
    int f = 1;
    for (int i = 1; i <= x; i++) {
        f *= i;
    }
    return f;
}

// manual string → int converter (no cstdlib, no stoi)
int toInt(const char* s) {
    int num = 0;
    int i = 0;
    int sign = 1;

    if (s[0] == '-') {
        sign = -1;
        i = 1;
    }

    while (s[i] != '\0') {
        num = num * 10 + (s[i] - '0');
        i++;
    }
    return num * sign;
}

int main(int argc, char* argv[]) {
    int n;

    // If no command-line argument → ask user
    if (argc < 2) {
        cout << "Enter value of n: ";
        cin >> n;
    } else {
        n = toInt(argv[1]);   // manual conversion
    }

    double sum = 0.0;

    for (int i = 1; i <= n; i++) {
        double term = 1.0 / factorial(i);

        if (i % 2 == 0)
            sum -= term;   // even index → negative
        else
            sum += term;   // odd index → positive
    }

    cout << "Sum of series = " << sum << endl;

    return 0;
}
