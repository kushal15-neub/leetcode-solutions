//

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    for (int i = 1; i <= n; ++i)
    {
        for (int k = 0; j < n - 1; ++k)
        {
            cout << " ";

            for (int j = 1; j <= 2 * i - 1; ++j)
            {
                cout << "*" << " ";
            }
        }
        printf("\n");
    }
}

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int x;
    cin >> x;
    int ans = 0;

    long long ans = 0;
    while (x != 0)
    {
        ans = ans * 10 + x % 10;
        x = x / 10;
    }

    if (x == ans)
        cout << "ok\n";
    else
        cout << "false\n";
}
