#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    vector<int> a(n), b(m);

    set<int> s;

    for (int i = 0; i < n; ++i)
    {
        cin >> a[i];
    }

    for (int j = 0; j < m; ++j)
    {
        cin >> b[j];
    }

    s.insert(a.begin(), a.end());
    s.insert(b.begin(), b.end());

    for (auto &x : s)
    {
        cout << x << " ";
    }
    cout << endl;
}
