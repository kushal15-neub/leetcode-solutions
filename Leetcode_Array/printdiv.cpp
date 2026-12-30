#include <bits/stdc++.h>
using namespace std;
bool main()
{
    int n;
    cin >> n;
    vector<int> store(n);

    for (int i = 1; i <= n; ++i)
    {
        if (n % i == 0)
        {
            store[i] = i;
        }
    }

    int cnt = (store.begin(), store.end(), 0);
    if (n == cnt)
    {
        return true;
        for (int i = 0; i < store.size() - 1; --i)
        {
            cout << store[i];
        }
    }
    else{
        return false;
    }
}


