class Solution {
public:
    int maxCoins(vector<int>& piles) {
        sort(piles.begin(),piles.end());
        int n=piles.size();
        int k=n/3;
        int result=0;
        for(int i=n-2;i>=n-k*2;i-=2){
            result+=piles[i];
        }
        return result;
    }
};