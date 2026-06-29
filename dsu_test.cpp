#include <bits/stdc++.h>
#include <atcoder/dsu>
using namespace std;
using namespace atcoder;

int main()
{
    int n, q;
    cin >> n >> q;

    dsu uf(n);

    for (int i = 0; i < q; i++)
    {
        int t, u, v;
        cin >> t >> u >> v;
        if (t == 1)
            cout << (uf.same(u, v) ? 1 : 0) << endl;
        else
            uf.merge(u, v);
    }
}