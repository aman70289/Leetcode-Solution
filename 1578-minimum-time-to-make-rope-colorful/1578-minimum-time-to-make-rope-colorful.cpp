class Solution {
public:
    int minCost(string colors, vector<int>& neededTime) {
        int n=colors.size();
        if(n==1)return 0;
        int p=0;
        int q=1;
        int time=0;
        while(q<n){
            if(colors[p]==colors[q]){
                if(neededTime[p]>neededTime[q]){
                    time+=neededTime[q];
                    q++;
                }
                else{
                    time+=neededTime[p];
                    p=q;
                    q++;
                    
                }
                
            }
            else{
                p=q;
                q++;
               
            }
        }
        return time;
    }
};