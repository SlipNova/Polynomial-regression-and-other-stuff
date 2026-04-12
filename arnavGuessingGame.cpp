
#include <iostream>
#include <cmath>
using namespace std;

int lower_limit = 1;
int higher_limit = 10;

int main() {
    int low, high;
    low = lower_limit - 1;
    high = higher_limit + 1;
    float x = log2(high - 1);
    cout << "I will win in " << ceil(x) << " moves or you are cheating.\n";
    char input;
    int guess, count;
    count = 0;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        guess = mid;
        count++;
        cout << "Guess: " << guess << "\nMove: " << count << '\n';
        cin >> input;
        if (input == 'y') {
            cout << "Game ends I won in " << count << " guesses\n";
            break;
        } 
        else if (input == 'h') {
            low = mid;
        }
        else if (input == 'l') {
            high = mid;
        }
        else {
            count--;
        }
    }
    return 0;
}