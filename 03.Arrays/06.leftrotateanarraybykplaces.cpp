#include<bits/stdc++.h>
using namespace std;

//Brute force
//TC=O(k)+O(n-k)+O(k)=O(n+k)
//SC=O(k)
vector<int> rotateArray(vector<int>arr, int k)
{
    k=k%arr.size();
    vector<int>v;
    for(int i=0;i<k;i++)
    {
        v.push_back(arr[i]);
    }
    for(int i=k;i<arr.size();i++)
    {
        arr[i-k]=arr[i];
    }

    int j=0;
    for(int i=arr.size()-k;i<arr.size();i++)
    {
        arr[i]=v[j];
        j++;
    }
    return arr;
}

//Optimal soln
//TC=O(k)+O(n-k)+O(n)=O(2n)
//SC=O(1)
#include <bits/stdc++.h>
using namespace std;

vector<int> rotateArray(vector<int> arr, int k) {
    k = k % arr.size();
    reverse(arr.begin(), arr.begin() + k);
    reverse(arr.begin() + k, arr.end());
    reverse(arr.begin(), arr.end());
    return arr;
}

//Optimal soln

void reverse(vector<int>&arr,int start,int end)
{
    while(start<=end)
    {
        int temp=arr[start];
        arr[start]=arr[end];
        arr[end]=temp;
        start++;
        end--;
    }
}
vector<int> rotateArray(vector<int>arr, int k) {
    k=k%arr.size();
    reverse(arr,0,k-1);
    reverse(arr,k,arr.size()-1);
    reverse(arr,0,arr.size()-1);
    return arr;
}

