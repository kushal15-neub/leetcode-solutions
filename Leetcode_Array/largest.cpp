#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> v(n);

    for (int i = 0; i < n; ++i)
    {
        cin >> v[i];
    }
    int varr = v[0];

    for (int i = 0; i < v.size(); ++i)
    {
        if (v[i] > varr)
        {
            varr = v[i];
        }
    }

    // for (int i = 0; i < n; ++i)
    // {
    //     cout << v[i] << " ";
    // }
    
    cout<<varr<<" "<< endl;
}
