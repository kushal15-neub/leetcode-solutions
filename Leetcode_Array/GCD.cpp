#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a, b;
    cin >> a >> b;
    int bigger, smaller;
    if (b > a)
    {

        bigger = b;
        smaller = a;
    }
    else
    {
        bigger = a;
        smaller = b;
    }

    // int ans = bigger / smaller;
    int rem = bigger % smaller;

    while (rem != 0)
    {
        bigger = smaller;
        smaller = rem;
        rem = bigger % smaller;
    }
    cout << smaller;
}