#include <bits/stdc++.h>
using namespace std;

int main() {
    string n;
    cin >> n;

    string ans = "";

    for (int i = 0; i < n.size(); i++) {
        if (n[i] != '+') {
            ans += n[i];
        }
    }

    sort(ans.begin(), ans.end());

    for (int i = 0; i < ans.size(); i++) {
        if (i != 0) {
            cout << "+";
        }
        cout << ans[i];
    }

    return 0;
}