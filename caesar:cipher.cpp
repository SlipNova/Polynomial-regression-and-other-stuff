
#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
#include <stack>
#include <set>
#include <queue>
#include <map>
#include <numeric>
#include <cmath>
//A-- 65 Z-- 90 
//a-- 97 z-- 122
using namespace std;

string caesarCipher(string str, int k) {
    string s = "";
    int n = str.length();
    int f = k % 26;
    for (int i = 0; i < n; i++) {
        char c = str[i];
        if (!(c >='A' && c <= 'Z' || c >='a' && c <= 'z')) {
            s += str[i];
            continue; 
        }
        if (c > 'Z') {
            int l = ((c - 'a' + f) % 26) + (int) 'a' ;
            s += (char) l;
        }
        else {
            int l = ((c - 'A' + f) % 26) + (int) 'A' ;
            s += (char) l;
        }
    }
    return s;
}

int main(){
    int tt;
    cin >> tt;
    while (tt--) {
        int k;
        string str;
        cin >> k;
        cin.ignore();
        getline(cin,str);
        cout << caesarCipher(str, k) << '\n';
    }
    return 0;
}

