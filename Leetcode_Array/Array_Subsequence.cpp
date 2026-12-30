// Given an unsorted array of integers nums, return the length of the longest continuous increasing subsequence (i.e. subarray). The subsequence must be strictly increasing.

// A continuous increasing subsequence is defined by two indices l and r (l < r) such that it is [nums[l], nums[l + 1], ..., nums[r - 1], nums[r]] and for each l <= i < r, nums[i] < nums[i + 1].

// Input: nums = [1,3,5,4,7,9,10]
// Output: 3
// Explanation: The longest continuous increasing subsequence is [1,3,5] with length 3.
// Even though [1,3,5,7] is an increasing subsequence, it is not continuous as elements 5 and 7 are separated by element
// 4.

/// brute force

#include <bits/stdc++.h>
using namespace std;

void bruteforce(vector<int> &v, int n)
{

    int maxi = 1;
    int count = 1;

    for (int i = 1; i < n; ++i)
    {
        for (int j = 0; j < i; ++j)
        {
            if (v[j] > v[i])
            {
                count++;
                maxi = max(maxi, count);
            }
        }
    }
    cout << maxi << endl;
}

void optimizer(vector<int> &v, int n)
{
    int left = 0;
    int maxi = 1;

    for (int right = 1; right < n; ++right)
    {
        if (v[right] > v[right - 1])
        {
            int curr = (right - left + 1); 
            maxi = max(maxi, curr);
        }
        else
        {
            left = right; 
        }
    }
    cout << maxi << endl;
}

int main()
{
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; ++i)
    {
        cin >> v[i];
    }
    //bruteforce(v, n);
     optimizer(v, n);
}