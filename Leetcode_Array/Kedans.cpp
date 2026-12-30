#include <bits/stdc++.h>
using namespace std;

void findmaxi(vector<int> v, int n, int maxi, int sum)
{
    for (int i = 0; i < n; ++i)
    {
        cin >> v[i];
        sum = sum + v[i];

        maxi = max(maxi, sum);
        if (sum < 0)
        {
            sum = 0;
        }
    }
    cout << maxi << endl;
}

void printsubarray(vector<int> v, int n, int maxi, int sum)
{
    int start;
    int start_ind = -1;
    int end_ind = -1;

    for (int i = 0; i < n; ++i)
    {
        cin >> v[i];
        sum = sum + v[i];

        if (sum < 0)
        {
            sum = 0;
            start = i + 1;
        }
        if (sum > maxi)
        {
            maxi = sum;
            start_ind = start;
            end_ind = i;
        }
    }

    for (int i = start_ind; i <= end_ind; ++i)
    {
        cout << v[i] << " ";
    }
    cout << endl;
}

int main()
{
    int n;
    cin >> n;
    vector<int> v(n);
    int sum = 0;
    int maxi = INT_MIN;

    findmaxi(v, n, maxi, sum);
    printsubarray(v, n, maxi, sum);
}
