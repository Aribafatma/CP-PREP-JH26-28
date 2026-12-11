
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<pair<int, int>> v(n);

    for (int i = 0; i < n; i++) {
        cin >> v[i].first >> v[i].second;
    }

    sort(v.begin(), v.end(), [](pair<int,int> a, pair<int,int> b) {
        return a.second < b.second;
    });

    int count = 0;
    int last = 0;

    for (int i = 0; i < n; i++) {
        if (v[i].first >= last) {
            count++;
            last = v[i].second;
        }
    }

    cout << count << endl;

    return 0;
}
