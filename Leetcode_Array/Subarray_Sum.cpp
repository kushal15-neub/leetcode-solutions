#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, k;
    cin >> n >> k;
    vector<int> v(n);
    for (int i = 0; i < n; ++i)
    {
        cin >> v[i];
    }

    int left = 0, right = 0, len = 0, maxi = 0;
    int sum = 0;

    for (right = 0; right < n; right++)
    {
        sum = v[right] + sum;

        while (sum > k)
        {
            sum = sum - v[left];
            left++;
        }

        if (sum == k)
        {
            maxi = max(maxi, right-left + 1);
        }
    }

    cout << maxi << endl;
}