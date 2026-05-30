#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <cmath>
#include "Matrix.cpp"

using namespace std;

double summ(int power, const vector<double>& x) {
    double sum = 0;
    for (int i = 0; i < x.size(); i++) {
        sum += pow(x[i], power);
    }
    return sum;
}

double summe(int power, const vector<double>& x, const vector<double>& y) {
    double sum = 0;
    for (int i = 0; i < x.size(); i++) {
        sum += pow(x[i], power) * y[i];
    }
    return sum;
}

int main() {
    int pointCount;
    cout << "Enter total count of point: ";
    cin >> pointCount;
    int degree;
    cout << "Enter the maxdeg(p(x)): ";
    cin >> degree;
    vector<double> xcoord(pointCount);
    vector<double> ycoord(pointCount);
    string str;
    cout << "Enter the name of txt file: ";
    cin >> str;
    ifstream input(str);
    for (int i = 0; i < pointCount; i++) {
        input >> xcoord[i] >> ycoord[i];
    }
    int len = degree + 1;
    Matrix<double> M(len, len);
    vector<double> N(len);
    for (int i = 0; i < len; i++) {
        for (int j = 0; j < len; j++) {
            M(i, j) = summ(i + j, xcoord);
        }
    }
    for (int i = 0; i < len; i++) {
        N[i] = summe(i, xcoord, ycoord);
    }
    cout << "\nMatrix M:\n";
    cout << M;
    cout << "\nMatrix N:\n";
    for (double v : N) {
        cout << v << '\n';
    }
    vector<double> coeff = M.solveLU(N);
    cout << "\nSolution Coefficients:\n";
    for (int i = 0; i < coeff.size(); i++) {
        cout << "a" << i << " = " << coeff[i] << '\n';
    }
    return 0;
}