#include <bits/stdc++.h>
using namespace std;

void stock_buy_bruteforce(vector<int> &v, int n)
{
    /// complexity O(N^2)

    int maxi = INT_MIN;
    for (int i = 0; i < n; ++i)
    {
        for (int j = i + 1; j < n; ++j)
        {
            int store = v[j] - v[i];
            maxi = max(maxi, store);
        }
    }
    cout << maxi << endl;
}

void stock_buy_optimal(vector<int> &v, int n)
{

    /// complexity O(N)

    int maxi = 0;
    int mini = INT_MAX;

    int maxi = 0;
    int mini = INT_MAX;

    for (int i = 0; i < n; ++i)
    {
        mini = min(mini, v[i]);

        if (v[i] > mini)
        {
            int store = v[i] - mini;
            maxi = max(maxi, store);
        }
    }
    cout << maxi << endl;
}

int main()
{
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; ++i)
    {
        cin >> v[i];
    }
    stock_buy_bruteforce(v, n);
    stock_buy_optimal(v, n);
}
