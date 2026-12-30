#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> v(n);
    map<int, int> mp;
    for (int i = 0; i < n; ++i)
    {
        cin >> v[i];
        mp[v[i]]++;
    }

    int take;
    for (auto &x : mp)
    {
        if (x.second == 1)
        {
            take = x.first;
            break;
        }
    }
    cout << take << endl;
}
