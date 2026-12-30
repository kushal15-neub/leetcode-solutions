#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> v(n), p(n);
    vector<string>ans(n);

    for (int i = 0; i < n; ++i)
    {
        cin >> v[i];
    }

    /// Remove Duplicates
    int j = 0;
    p[0] = v[0];

    for (int i = 1; i < n; ++i)
    {
        if (v[i] != v[j])
        {
            j++;
            p[j] = v[i];
        }
    }

    for (int i = 0; i < p.size(); ++i)
    {
        ans[i] = to_string(p[i]);
    }

    for (int i = j + 1; i < n; ++i)
    {
        ans[i] = "_";
    }

    for (auto &x : ans)
    {
        cout << x << " ";
    }
    cout << endl;
}