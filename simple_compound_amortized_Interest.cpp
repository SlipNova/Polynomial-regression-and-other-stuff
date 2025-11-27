#include <iostream>
#include <stdexcept>
#include <cmath>

typedef long long ll;
typedef long double ld;

using namespace std;

double principal, rate;
double tim;

void fail() {
   throw runtime_error("Error: Input is not a valid");
}

void getInput() {
    cout << "Enter principal amount: ";
    cin >> principal;
    if (cin.fail()) fail();

    cout << "Enter rate: ";
    cin >> rate;
    if (cin.fail()) fail();

    cout << "Enter time: ";
    cin >> tim;
    if (cin.fail()) fail();
}

int start() {
    int val = -1;
    cout << "1. Simple Interest\n";
    cout << "2. Compound Interest\n";
    cout << "3. Amortized Interest\n";
    cout << "4. Exit\n";
    cout << "\nChoose option: ";
    cin >> val;
    if (cin.fail()) {
        fail();
    }
    return val;
}



void simpleInterest() {
    cout << '\n';
    getInput();
    double currentAmount = principal;
    cout << "After 0 time step current amount is: " <<  currentAmount << '\n';
    for (int i = 1; i <= tim; i++) {
        currentAmount += principal * (rate/100);
        cout << "After " << i << " time step current amount is: " <<  currentAmount << '\n';
    }
}

void compoundInterest() {
    cout << '\n';
    getInput();
    double currentAmount = principal;
    cout << "After 0 time step current amount is: " <<  currentAmount << '\n';
    for (int i = 1; i <= tim; i++) {
        currentAmount *= (1 + rate/100);
        cout << "After " << i << " time step current amount is: " << currentAmount << '\n';
    }
}

void amortizedInterest() {
    cout << '\n';
    getInput();
    rate /= 100;
    double months = tim;
    double x = pow((1 + rate/12), months);
    double amount = principal * (rate/12) * (x/(x - 1));
    double Pt = principal;
    double paid = 0;
    for (int i = 0; i <= months; i++) {
        paid = amount * i;
        cout << i << " Amount still left: " << Pt << " Total amount paid: " << paid << '\n';
        Pt = Pt * (1 + rate/12) - amount;
        if (abs(Pt) <= 0.001) Pt = 0;
    }
    cout << "Fixed amount paid per month: " << amount << '\n';
    cout << "Total extra amount paid = " << paid - principal << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int curr;
    while (true) {
        cout << '\n';
        curr = start();
        if (curr == 4) {
            cout << "quitting..." << endl;
            break;
        }
        if (curr == 1) {
            simpleInterest();
        }
        else if (curr == 2) {
            compoundInterest();
        }
        else if (curr == 3) {
            amortizedInterest();
        }
        else {
            cout << "Error invalid input, please try again!!\n";
        }
    }
    return 0;
}