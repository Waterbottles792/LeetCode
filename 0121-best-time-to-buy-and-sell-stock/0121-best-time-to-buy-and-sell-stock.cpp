class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int temp = prices.size();
        int min= prices[0];
        int best=0;
        for(int i = 0; i<temp;i++) {
            if(prices[i]<min) min = prices[i];
            if(prices[i]>min) if((prices[i]-min)>best) 
            best = prices[i]-min;
        }
        return best;
    }
};