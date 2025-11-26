#include <iostream>
using namespace std;

// ------------------------------------------
// Manual length calculation (using pointers)
// ------------------------------------------
int strLength(char *s) {
    int len = 0;
    while (*(s + len) != '\0') {
        len++;
    }
    return len;
}

// ------------------------------------------
// Show address of each character
// ------------------------------------------
void showAddress(char *s) {
    int len = strLength(s);
    for (int i = 0; i < len; i++) {
        cout << s[i] << " -> " << static_cast<void*>(s + i) << endl;
    }
}

// ------------------------------------------
// Manual string compare
// ------------------------------------------
int compareStr(char *s1, char *s2) {
    int i = 0;
    while (s1[i] != '\0' && s2[i] != '\0') {
        if (s1[i] != s2[i])
            return s1[i] - s2[i];
        i++;
    }
    return s1[i] - s2[i];
}

// ------------------------------------------
// Manual concatenate
// ------------------------------------------
void concatStr(char *s1, char *s2) {
    int len1 = strLength(s1);
    int len2 = strLength(s2);

    for (int i = 0; i <= len2; i++) {
        s1[len1 + i] = s2[i];
    }
}

// ------------------------------------------
// Convert lowercase → uppercase manually
// ------------------------------------------
void toUppercase(char *s) {
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] >= 'a' && s[i] <= 'z')
            s[i] = s[i] - 32;  // ASCII difference
    }
}

// ------------------------------------------
// Reverse string manually
// ------------------------------------------
void reverseStr(char *s) {
    int len = strLength(s);
    for (int i = 0; i < len / 2; i++) {
        char temp = s[i];
        s[i] = s[len - i - 1];
        s[len - i - 1] = temp;
    }
}

// ------------------------------------------
// Insert s2 inside s1 at position pos
// ------------------------------------------
void insertStr(char *s1, char *s2, int pos) {
    int len1 = strLength(s1);
    int len2 = strLength(s2);

    if (pos < 0 || pos > len1) {
        cout << "Invalid Position!\n";
        return;
    }

    // Shift s1 chars right
    for (int i = len1 - 1; i >= pos; i--) {
        s1[i + len2] = s1[i];
    }

    // Insert s2
    for (int i = 0; i < len2; i++) {
        s1[pos + i] = s2[i];
    }

    s1[len1 + len2] = '\0';
}

// ------------------------------------------
// MAIN MENU DRIVEN PROGRAM
// ------------------------------------------
int main() {

    char str1[200], str2[200];
    int choice;

    cout << "Enter first string: ";
    cin.getline(str1, 200);

    while (true) {

        cout << "\nMENU:\n";
        cout << "1. Show address of each character\n";
        cout << "2. Concatenate two strings\n";
        cout << "3. Compare two strings\n";
        cout << "4. Length of string (using pointers)\n";
        cout << "5. Convert lowercase to uppercase\n";
        cout << "6. Reverse string\n";
        cout << "7. Insert one string into another\n";
        cout << "8. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        cin.ignore(); // clear buffer

        switch (choice) {

            case 1:
                showAddress(str1);
                break;

            case 2:
                cout << "Enter second string: ";
                cin.getline(str2, 200);
                concatStr(str1, str2);
                cout << "After concatenation: " << str1 << endl;
                break;

            case 3:
                cout << "Enter second string to compare: ";
                cin.getline(str2, 200);
                if (compareStr(str1, str2) == 0)
                    cout << "Strings are equal\n";
                else
                    cout << "Strings are NOT equal\n";
                break;

            case 4:
                cout << "Length of string = " << strLength(str1) << endl;
                break;

            case 5:
                toUppercase(str1);
                cout << "Uppercase: " << str1 << endl;
                break;

            case 6:
                reverseStr(str1);
                cout << "Reversed: " << str1 << endl;
                break;

            case 7:
                cout << "Enter string to insert: ";
                cin.getline(str2, 200);
                int pos;
                cout << "Enter position: ";
                cin >> pos;
                cin.ignore();
                insertStr(str1, str2, pos);
                cout << "After insertion: " << str1 << endl;
                break;

            case 8:
                return 0;

            default:
                cout << "Invalid choice!\n";
        }
    }

    return 0;
}
