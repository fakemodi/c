#include <iostream>
using namespace std;

int main(int argc, char* argv[]) {

    if (argc < 2) {
        cout << "No text provided in command line arguments.\n";
        return 0;
    }

    int freq[26] = {0};

    // Process all command-line arguments except program name
    for (int i = 1; i < argc; i++) {
        char* s = argv[i];

        for (int j = 0; s[j] != '\0'; j++) {
            char c = s[j];

            if (c >= 'A' && c <= 'Z') {
                freq[c - 'A']++;
            }
            else if (c >= 'a' && c <= 'z') {
                freq[c - 'a']++;
            }
        }
    }

    cout << "Alphabet Frequency Table:\n";
    for (int i = 0; i < 26; i++) {
        cout << char('A' + i) << " : " << freq[i] << endl;
    }

    return 0;
}
