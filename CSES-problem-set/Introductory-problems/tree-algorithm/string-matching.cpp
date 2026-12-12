#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s, p;
    cin >> s >> p;

    int n = s.size();
    int m = p.size();

    int count = 0;

    for (int i = 0; i <= n - m; i++)
    {
        int j;

        for (j = 0; j < m; j++)
        {
            if (s[i + j] != p[j])
                break;
        }

        if (j == m)
            count++;
    }

    cout << count << endl;

    return 0;
}