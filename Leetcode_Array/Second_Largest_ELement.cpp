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
    int varr = v[0], second = -1;

    // largest element

    for (int i = 0; i < v.size(); ++i)
    {
        if (v[i] > varr)
        {
            varr = v[i];
        }
    }

    // second largest element

    for (int i = 0; i < n; ++i)
    {
        if (v[i] > second and varr > v[i])
        {
            second = v[i];
        }
   

    cout << second << '\n';
}








