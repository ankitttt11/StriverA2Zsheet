#include<bits/stdc++.h>
using namespace std;

//brute force
//TC- O(nlogn)+O(n)=O(nlogn)
//SC- O(n)
class Solution {
public:
int find_duplicate(vector<int>&nums)
{
    map<int ,int>m;
    for(int i=0;i<nums.size();i++)
    {
        m[nums[i]]++;
    }
    int index=0;
    for(auto &it : m)
    {
        nums[index]=it.first;
        index++;
    }


    return m.size();
}

    int removeDuplicates(vector<int>& nums) {
        return find_duplicate(nums);  
    }
};

//Optimal approach
//TC- O(n)
//SC- O(1)

class Solution {
public:
int find_duplicate(vector<int>&nums)
{
    int i=0;
    for(int j=1;j<nums.size();j++)
    {
        if(nums[j]!=nums[i])
        {
            nums[i+1]=nums[j];
            i++;
        }
   


    }
    return i+1;
}
    int removeDuplicates(vector<int>& nums) {
        return find_duplicate(nums);
        
    }
};

/*
26. Remove Duplicates from Sorted Array

BRUTE FORCE (map)
Time:
  - Loop runs n times, each map insert is O(log n)  -> O(n log n)
  - Writing k unique elements back (k <= n)         -> O(n)
  - Total: O(n log n + n) = O(n log n)  (keep the bigger term)
Space:
  - Map stores up to n unique elements              -> O(n)

OPTIMAL (two pointers)
Idea: array is sorted, so duplicates are adjacent.
Time:
  - One loop runs n-1 times, O(1) work each time    -> O(n)
Space:
  - Only two variables i and j                      -> O(1)
*/




