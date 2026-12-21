#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    // Prefix sum
    for (int i = 1; i < n; i++) {
        a[i] = a[i] + a[i - 1];
    }

    int m;
    cin >> m;

    while (m--) {
        int q;
        cin >> q;

        int low = 0, high = n - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (a[mid] >= q) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        cout << low + 1 << endl;
    }

    return 0;
}