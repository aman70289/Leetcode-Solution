class Solution {
public:
    int eliminateMaximum(vector<int>& dist, vector<int>& speed) {
        vector<int>time;
        for(int i=0;i<dist.size();i++){
            time.push_back((dist[i]+speed[i]-1)/speed[i]);
        }
        sort(time.begin(),time.end());
        int p=0,q=1;
        int count=0;
       for(int i=0;i<time.size();i++){
            if(time[i]>i){
                count++;
            }
            else{
                return count;
            }
       }
       return time.size();
    }
};