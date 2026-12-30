#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cout << "Enter size: ";
    cin >> n;

    vector<int> nums(n);

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> nums[i];
    }

    int target;
    cout << "Enter target: ";
    cin >> target;

    unordered_map<int, int> mp;

    for (int i = 0; i < n; i++)
    {
        int need = target - nums[i];

        if (mp.find(need) != mp.end())
        {
            cout << "Indices: " << mp[need] << " " << i << endl;
            return 0;
        }

        mp[nums[i]] = i;
    }

    cout << "No pair found" << endl;

    return 0;
}