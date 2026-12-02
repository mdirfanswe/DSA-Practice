#include<bits/stdc++.h>
using namespace std;

void prefixSumRange(vector<int>& nums) {
  int n = nums.size();

  //! Step 1: Create prefix sum

  vector<int> pref(n+1, 0);
  for(int i = 0; i<n; i++ ) {
    pref[i+1] = pref[i] + nums[i];
  }

  //! Step 2 : Apply the formula sum(L,R) = pref[R+1] - pref[L]
  int L = 1; 
  int R = 3;

  int sum = pref[R+1] - pref[L];
  cout<<sum;
}

int main() {

  vector<int> v = {2,4,1,3,5};
  int n = v.size();

  prefixSumRange(v);

  return 0;

}