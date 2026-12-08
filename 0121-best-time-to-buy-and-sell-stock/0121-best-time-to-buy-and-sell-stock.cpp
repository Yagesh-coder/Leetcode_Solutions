class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int ans=0,i=0,profit,len=prices.size();
        for(int j=i+1;j<len;j++){
            if(prices[i]>prices[j]){
                i=j;
                continue;
            }
            profit=prices[j]-prices[i];
            if(profit>ans)
                ans=profit;
        }
        return ans;
    }
};