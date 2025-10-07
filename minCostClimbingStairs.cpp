class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
        vector<int>pay(n);
        pay[0]=cost[0];
        pay[1]=cost[1];
        for(int i=2;i<n;i++){
            pay[i]=min(pay[i-1],pay[i-2])+cost[i];
        }
        return min(pay[n-2],pay[n-1]);
    }
};
