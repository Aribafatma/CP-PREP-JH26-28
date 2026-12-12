
#include <bits/stdc++.h>
using namespace std;
vector<int> adj[200005];
int ans[200005];
void dfs(int node)
{for (int child : adj[node])
    { dfs(child);
ans[node] += ans[child] + 1;
    }
}
int main()
{int n;
    cin >> n;

    for (int i = 2; i <= n; i++)
    {
        int head;
        cin >> head;

        adj[head].push_back(i);
    }

    dfs(1);

    for (int i = 1; i <= n; i++)
    {
        cout << ans[i] << " ";
    }

    return 0;
}
