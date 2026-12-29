// User template for C++

class Solution {
  public:
    int minSubsets(vector<int>& arr) {
        map<int, int> mp;
        int res = 0;
        for(int x : arr) {
            mp[x]++;
            res = max(res, mp[x]);
        }
        return res;
    }
};