#include<bits/stdc++.h>
using namespace std;
//Brute force TC = O(nlogn) or O(n^2)
class Solution {
public:
int largest(vector<int>&nums)
{
    for(int i=0;i<=nums.size()-1;i++)
    {
        int j=i;
        while(j>0 &&nums[j-1]<nums[j])
        {
            int temp=nums[j-1];
            nums[j-1]=nums[j];
            nums[j]=temp;
            j--;
        }
    }
    return nums[0];
}
    int largestElement(vector<int>& nums) {
        return largest(nums);

    }
};

//Optimal soln

#include <bits/stdc++.h> 
int largestElement(vector<int> &arr, int n)
{
    int largest=arr[0];
    for(int i=1;i<arr.size();i++)
    {
        if(arr[i]>largest)
        {
            largest=arr[i];
        }
    }

    return largest;

}