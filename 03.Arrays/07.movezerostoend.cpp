#include<bits/stdc++.h>
using namespace std;

//Brute force
//TC-O(N)+O(x)+O(N-x)=O(2N)
//SC-O(x)
vector<int> moveZeros(int n, vector<int> a) {
    vector<int>temp;
    for(int i=0;i<n;i++)
    {
        if(a[i]!=0)
        {
            temp.push_back(a[i]);
        }
    }
    for(int i=0;i<temp.size();i++)
    {
        a[i]=temp[i];
    }
    for(int i=temp.size();i<n;i++)
    {
        a[i]=0;
    }

    return a;
}

//Optimal approach
//TC- O(N)+O(N-x)=O(N)
//SC- O(1)

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
       
        int index=0;
        for(auto &p : nums)
        {
            if(p!=0)
            {
                nums[index]=p;
                index++;
            }
        }
        for(int i=index;i<nums.size();i++)
        {
            nums[i]=0;
        }
       
    }
};

//Optimal approach- 2 pointer
//TC-O(x)+O(n-x)=O(n)
//SC-O(1)

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int j=-1;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]==0)
            {
                j=i;
                break;
            }
        }
        if(j==-1)
        return;
        for(int i=j+1;i<nums.size();i++)
        {
            if(nums[i]!=0)
            {
                swap(nums[i],nums[j]);
                j++;
            }
        }
        
        
    }
};



