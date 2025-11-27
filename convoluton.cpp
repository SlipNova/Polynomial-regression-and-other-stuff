#include <bits/stdc++.h>

typedef long long ll;
typedef long double ld;

using namespace std;
using namespace std::chrono;

void convolution(vector<double>& ans, const vector<double>& a, const vector<double>& b) {
    int n = a.size();
    if (n != b.size()) {
        cout << "Size of arrays is not equal\n";
        return;
    }
    ans.resize(2 * n - 1, 0.0);
    for (int i = 0; i < 2 * n - 1; i++) {
        double sum = 0;
        for (int j = 0; j < n; j++) {
            int k = i - j;
            if (k >= 0 && k < n) {
                sum += a[j] * b[k];
            }
        }
        ans[i] = sum;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin >> tt;
    while (tt--) {
        int n;
        cin >> n;
        vector<double> a(n), b(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        for (int i = 0; i < n; i++) cin >> b[i];
        vector<double> ans;
        convolution(ans, a, b);
        for (int i = 0; i < ans.size(); i++) {
            cout << fixed << setprecision(2) << ans[i];
            if (i != ans.size() - 1)
                cout << ' ';
            else
                cout << '\n';
        }
    }

    return 0;
}
