#include <bits/stdc++.h>
using namespace std;

void bruteforce(vector<int> &v, vector<int> &pos, vector<int> &neg, int n)
{
    for (int i = 0; i < n; ++i)
    {
        if (v[i] < 0)
        {
            neg.push_back(v[i]);
        }
        else
        {
            pos.push_back(v[i]);
        }
    }

    int p = 0, q = 0;
    for (int i = 0; i < n; ++i)
    {
        if (i % 2 == 0)
        {
            cout << pos[p++] << " ";
        }
        else
        {
            cout << neg[q++] << " ";
        }
    }
    cout << endl;
}

void optimizer(vector<int> &v, int n)
{
    vector<int> ans(n, 0);
    int track_evn = 0;
    int track_odd = 1;

    for (int i = 0; i < n; ++i)
    {
        if (v[i] > 0)
        {
            ans[track_evn] = v[i];
            track_evn = track_evn + 2;
        }
        else
        {
            ans[track_odd] = v[i];
            track_odd = track_odd + 2;
        }
    }

    for (auto &x : ans)
    {
        cout << x << " ";
    }
    cout << endl;
}

int main()
{
    int n;
    cin >> n;
    vector<int> v(n), pos, neg;
    for (int i = 0; i < n; ++i)
    {
        cin >> v[i];
    }
    /// bruteforce(v, pos, neg, n);
    optimizer(v, n);
}

/// 3 -2 1 -5 2 -4