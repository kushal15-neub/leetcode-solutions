// Find missing eleement

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;

    int total = (n * (n + 1)) / 2;
    int sum = 0;
    for (int i = 0; i < n; ++i)
    {
        int x;
        cin >> x;
        sum += x;
    }
    cout << total - sum << endl;
}