class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        vector<int>arr;
        int temp=-1;
        int totalEarning=accumulate(gas.begin(),gas.end(),0);
        int totalExpenditure=accumulate(cost.begin(),cost.end(),0);
        if(totalExpenditure>totalEarning)return -1;
        int total=0;
        int resultindex=0;
        for(int i=0;i<gas.size();i++){
            total+=gas[i]-cost[i];
            if(total<0){
                total=0;
                resultindex=i+1;
            }
        }
        return resultindex;
    }
};