#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> v(n);
    unordered_map<int, int> mp;
    for (int i = 0; i < n; ++i)
    {
        cin >> v[i];
        mp[v[i]]++;
    }
    int maxi = 0;

    for (auto &x : mp)
    {
        int store = x.second;
        // int take = n / 2;
        if (store > 2)
        {
            maxi = x.first;
        }
    }
    cout << maxi << endl;
}