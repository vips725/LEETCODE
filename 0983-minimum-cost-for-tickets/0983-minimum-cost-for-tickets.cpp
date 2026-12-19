class Solution {
public:
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        int n = days.size();
        vector<int>dp(n+1,0);
        for(int i = n-1 ; i>=0;i--){
            int next1 = i;
            while(next1<n && days[next1]<days[i]+1){
                next1++;
            }
            int next7 = i;
            while(next7<n && days[next7]<days[i]+7){
                next7++;
            }
            int next30 = i;
            while(next30<n && days[next30]<days[i]+30){
                next30++;
            }
            int take1 = costs[0] + dp[next1];
            int take2 = costs[1] + dp[next7];
            int take3 = costs[2] + dp[next30];
            dp[i] = min({take1 , take2, take3});
        }
        return dp[0];
    }
};