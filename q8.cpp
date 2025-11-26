#include <iostream>
using namespace std;

class Matrix {
    int rows, cols;
    int a[20][20];

public:
    Matrix() : rows(0), cols(0) {}

    Matrix(int r, int c) {
        rows = r;
        cols = c;
    }

    void input() {
        cout << "Enter elements:\n";
        for (int i = 0; i < rows; i++)
            for (int j = 0; j < cols; j++)
                cin >> a[i][j];
    }

    void display() const {
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++)
                cout << a[i][j] << " ";
            cout << endl;
        }
    }

    Matrix add(const Matrix &m) const {
        if (rows != m.rows || cols != m.cols)
            throw "Addition not possible (Matrix dimensions mismatch).";

        Matrix temp(rows, cols);

        for (int i = 0; i < rows; i++)
            for (int j = 0; j < cols; j++)
                temp.a[i][j] = a[i][j] + m.a[i][j];

        return temp;
    }

    Matrix multiply(const Matrix &m) const {
        if (cols != m.rows)
            throw "Multiplication not possible (Column of A != Rows of B).";

        Matrix temp(rows, m.cols);

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < m.cols; j++) {
                temp.a[i][j] = 0;
                for (int k = 0; k < cols; k++) {
                    temp.a[i][j] += a[i][k] * m.a[k][j];
                }
            }
        }
        return temp;
    }

    Matrix transpose() const {
        Matrix t(cols, rows);

        for (int i = 0; i < rows; i++)
            for (int j = 0; j < cols; j++)
                t.a[j][i] = a[i][j];

        return t;
    }
};

int main() {
    int r1, c1, r2, c2;
    int choice;

    cout << "Enter rows and columns of Matrix A: ";
    cin >> r1 >> c1;
    Matrix A(r1, c1);
    A.input();

    cout << "Enter rows and columns of Matrix B: ";
    cin >> r2 >> c2;
    Matrix B(r2, c2);
    B.input();

    while (true) {
        cout << "\nMENU\n";
        cout << "1. Sum of matrices\n";
        cout << "2. Product of matrices\n";
        cout << "3. Transpose of a matrix\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        try {
            switch (choice) {
                case 1: {
                    Matrix C = A.add(B);
                    cout << "Result of A + B:\n";
                    C.display();
                    break;
                }
                case 2: {
                    Matrix C = A.multiply(B);
                    cout << "Result of A × B:\n";
                    C.display();
                    break;
                }
                case 3: {
                    cout << "Transpose of Matrix A:\n";
                    A.transpose().display();

                    cout << "Transpose of Matrix B:\n";
                    B.transpose().display();
                    break;
                }
                case 4:
                    return 0;

                default:
                    cout << "Invalid choice\n";
            }
        }
        catch (const char *msg) {
            cout << "\nERROR: " << msg << "\n";
        }
    }

    return 0;
}
