#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string srcFile, destFile;

    cout << "Enter source file name: ";
    cin >> srcFile;

    cout << "Enter destination file name: ";
    cin >> destFile;

    ifstream fin(srcFile);
    if (!fin) {
        cout << "Source file cannot be opened.\n";
        return 0;
    }

    ofstream fout(destFile);
    if (!fout) {
        cout << "Destination file cannot be created.\n";
        return 0;
    }

    char ch;

    // Copy characters but skip all whitespace
    while (fin.get(ch)) {
        if (ch != ' ' && ch != '\t' && ch != '\n' && ch != '\r')
            fout << ch;
    }

    fin.close();
    fout.close();

    cout << "File copied successfully (whitespace removed).\n";

    return 0;
}
