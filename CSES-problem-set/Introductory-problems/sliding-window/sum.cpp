#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long n, k;
    cin >> n >> k;

    long long x, a, b, c;
    cin >> x >> a >> b >> c;

    vector<long long> window(k);

    long long sum = 0;
    long long ans = 0;
    long long current = x;

    for (long long i = 0; i < n; i++) {

        if (i >= k) {
            sum -= window[i % k];
        }

        window[i % k] = current;
        sum += current;

        if (i >= k - 1) {
            ans ^= sum;
        }

        current = (a * current + b) % c;
    }

    cout << ans << '\n';

    return 0;
}