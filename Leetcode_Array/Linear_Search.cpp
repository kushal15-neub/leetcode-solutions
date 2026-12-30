/// Linear Search

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> v(n), temp(n);
    for (int i = 0; i < n; ++i)
    {
        cin >> v[i];
    }

    int target;
    cin >> target;
    int store = -1;
    for (int i = 0; i < n; ++i)
    {
        if (v[i] == target)
        {
            store = i;
        }
    }
    cout << store << endl;
}
