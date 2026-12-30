// User template for C++

class Solution {
  public:
    int minTime(vector<int>& times) {
        int n =  times.size();
        if(n == 1)return times[0];
        if(n == 2)return times[1];
        sort(times.begin(), times.end());
        int i = n - 1, minCost = 0;
        int sum = accumulate(times.begin(), times.end(), 0);
        while(i > 2){
            int strat1 = 2*times[0] + times[i] + times[i-1];
            int strat2 = times[0] + 2*times[1] + times[i];
            minCost += min(strat1, strat2);
            i -= 2;
        }
        if(i == 2){
            minCost += times[0] + times[1] + times[2];
        }
        if(i == 1){
            minCost += times[1];
        }
        return minCost;
    }
};