/* Given an array of positive integers nums and a positive integer target, return the minimal length of a subarray whose sum is greater than or equal to target. If there is no such subarray, return 0 instead.

target = 7, nums = [2,3,1,2,4,3]*/

// int maxi=INT_MAX
// for (int i=0;i<n;++i){
//     for(int j=i;j<n;++j){

//     }
// }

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
        for (int j = i - 1; j < n; ++j)
        {
            if (v[j] < v[i])
            {
                count++;
                maxi = max(count, maxi);
            }
            else
            {
                break;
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
            int curr = (right - left) + 1;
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
    bruteforce(v, n);
    // optimizer(v, n);
}

/*
array =[1 3 4 5 7]


maxi=3;
first case :
i=1 ; j=3
then check 3>1 if yes count++; and set maxi to max(maxi ,count)
then j = 5
5>1 ;


optimizer :
void optimizer(vector<int> &v, int n)
{
    int left = 0;

    int maxi = INT_MIN;

    for (int right = 1; right < n; ++right)
    {
        if (v[right] > v[right - 1])
        {
            int curr = (right - left) + 1;
            maxi = max(maxi, curr);
        }
        else
        {
            left = right;
        }
    }
    cout << maxi << endl;
}


*/
