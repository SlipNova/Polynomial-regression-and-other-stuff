#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <cmath>
#include <algorithm>

typedef long long ll;
typedef long double ld;

using namespace std;
using namespace std::chrono;

void readFile(string fileName, vector<string> *Word) {
    string word;
    std::ifstream file(fileName);
    if (!file) {
        cerr << "Unable to open the file\n";
    }
    while (file >> word) {
        Word -> push_back(word);
    }
    file.close();
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string fileName = "five_letter_words.txt";
    vector<string> words;
    readFile(fileName, &words);
    vector<int> freq(26, 0);

    for (int i = 97; i < 123; i++) {
        for (int j = 0; j < words.size(); j++) {
            for (int k = 0; k < 5; k++) {
                if (words[j][k] == char(i)) {
                    freq[i - 97]++;
                    break;
                }
            }
        }
    }

    for (int i = 0; i < 26; i++) {
        cout << char(i + 97) << " - " << freq[i] << '\n';
    }

    vector<char> lett = {'a', 'e'};
    for (int i = 0)

    return 0;
}