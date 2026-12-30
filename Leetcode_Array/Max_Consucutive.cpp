#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> v(n);

    int cnt = 0;
    int maxi = 0;

    for (int i = 0; i < n; ++i)
    {
        cin >> v[i];
    }

    for (int i = 1; i < n; ++i)
    {
        if (v[i] == 1)
        {
            cnt++;
        }
        else
        {
            cnt = 0;
        }

        maxi = max(cnt, maxi);
    }

    cout << maxi << endl;
}