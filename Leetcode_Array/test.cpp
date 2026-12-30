
/// you are given an array the values are in sorted array [2 5 6 10 12 15] target value is 10 .i need to return the index value of 10 .

#include <bits/stdc++.h>
using namespace std;

int binary(vector<int> &v, int k)
{

    int start = 0, end = v.size() - 1;

    while (start <= end)
    {
        int mid = end-start / 2;

        if (v[mid] == k)
        {
            return mid;
        }

        else if (v[mid] < k)
        {
            start = mid + 1;
        }
        else
        {
            end = mid - 1;
        }
    }
    return -1;
}

int main()
{

    vector<int> v = {2, 5, 6, 10, 12, 15};
    int k = 10;
 
    cout << binary(v,k);
}