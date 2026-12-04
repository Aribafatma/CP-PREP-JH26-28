#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, k;
    cin >> n >> k;

    long long x, a, b, c;
    cin >> x >> a >> b >> c;

    vector<int> arr(n);
    vector<int> left(n);
    vector<int> right(n);

    arr[0] = x;

    for (int i = 1; i < n; i++) {
        arr[i] = (a * arr[i - 1] + b) % c;
    }
    for (int i = 0; i < n; i++) {
        if (i % k == 0) {
            left[i] = arr[i];
        } else {
            left[i] = min(left[i - 1], arr[i]);
        }
    }
    for (int i = n - 1; i >= 0; i--) {
        if (i == n - 1 || (i + 1) % k == 0) {
            right[i] = arr[i];
        } else {
            right[i] = min(right[i + 1], arr[i]);
        }
    }
    long long ans = 0;

    for (int i = 0; i <= n - k; i++) {
        int minimum = min(right[i], left[i + k - 1]);
        ans ^= minimum;
    }

    cout << ans << '\n';

    return 0;
}