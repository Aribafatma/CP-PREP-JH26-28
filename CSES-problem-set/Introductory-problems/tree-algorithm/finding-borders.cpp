
#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;

    int n = s.size();

    for (int len = 1; len < n; len++)
    {
        string prefix = s.substr(0, len);
        string suffix = s.substr(n - len, len);

        if (prefix == suffix)
        {
            cout << len << " ";
        }
    }

    return 0;
}
