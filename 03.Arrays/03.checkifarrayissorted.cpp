#include<bits/stdc++.h>
using namespace std;

class Solution {
  public:
  bool check(vector<int>&arr)
  {
      int cnt=0;
      for(int i=1;i<arr.size();i++)
      {
          if(arr[i]>=arr[i-1])
          cnt++;
      }
      if(cnt==arr.size()-1)
      return true;
      else
      return false;
  }
    bool isSorted(vector<int>& arr) {
        return check(arr);
        
    }
};

//or

bool isSorted(vector<int>& arr) {
    for (int i = 1; i < arr.size(); i++) {
        if (arr[i] < arr[i-1])
            return false;
    }
    return true;
}

//TC=O(n)