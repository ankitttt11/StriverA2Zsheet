#include<bits/stdc++.h>
using namespace std;

//Brute force
//Better

//Optimal(1)

int secondlargest(int n,vector<int>&a)
{
    int largest=a[0];
    int slargest=-1;
    for(int i=0;i<n;i++)
    {
        if(a[i]>largest)
        {
            slargest=largest;
            largest=a[i];
            
        }
        else if(a[i]<largest && a[i]>slargest)
        {
            slargest=a[i];
        }
    }
    return slargest;
}
int secondsmallest(int n,vector<int>&a)
{
    int smallest=a[0];
    int ssmallest=INT_MAX;

    for(int i=0;i<n;i++)
    {
        if(a[i]<smallest)
        {
            
            ssmallest=smallest;
            smallest=a[i];
        }
        else if(a[i]>smallest && a[i]<ssmallest)
        {
            ssmallest=a[i];
        }
    }
    return ssmallest;

}
vector<int> getSecondOrderElements(int n, vector<int> a) {
    int s1=secondlargest(n,a);
    int s2=secondsmallest(n,a);
    vector<int>v;
    v.push_back(s1);
    v.push_back(s2);
    return v;
}

//Optimal(2)
//Given an array of positive integers arr[], return the second largest element from the array. 
//If the second largest element doesn't exist then return -1.

//Note: The second largest element should not be equal to the largest element.

class Solution {
  public:
    int getSecondLargest(vector<int> &arr) {
        int largest =0;
        int seclargest=0;
        
        for(int i=0;i<arr.size();i++)
        {
            if(arr[i]>largest)
            {
                seclargest=largest;
                largest=arr[i];
            
            }
            else if(arr[i]<largest && arr[i]>seclargest)
            {
                seclargest=arr[i];
            }
        }
        if(seclargest==0)
        {
            return -1;
        }
        
        return seclargest;
        
    }
};
