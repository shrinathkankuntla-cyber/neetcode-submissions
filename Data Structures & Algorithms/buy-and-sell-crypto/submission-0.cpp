class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int BestBuy = prices[0];
        int MaxProfit = 0;
        for( int i = 1 ; i < prices.size() ; i++){
          
          if( prices[i] > BestBuy ){
            MaxProfit = max( MaxProfit , prices[i] - BestBuy );
          }else{
            BestBuy = min( BestBuy , prices[i] );
          }

        }

        return MaxProfit;
    }
};
