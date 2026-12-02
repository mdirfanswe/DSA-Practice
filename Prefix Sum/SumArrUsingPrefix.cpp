#include<bits/stdc++.h>
using namespace std;

vector<int> prefixSum (vector<int> &nums, int n) {


  vector<int> ans;

  int sum = nums[0];
  ans.push_back(nums[0]);
  for(int i = 1; i<n; i++) {
    sum += nums[i];
    ans.push_back(sum);
  }

  for(int i = 0; i<ans.size(); i++){
    cout<<ans[i] << " ";
  }
  return ans;
}

int main() {

  vector<int> ans = {1,2,3,4,5};
  prefixSum(ans, 5);

  return 0;
}