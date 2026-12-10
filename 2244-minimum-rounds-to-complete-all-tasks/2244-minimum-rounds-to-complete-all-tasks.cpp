class Solution {
public:
    int minimumRounds(vector<int>& tasks) {
        map<int,int>mp;
        for(int i=0;i<tasks.size();i++){
            mp[tasks[i]]++;
        }
        int count=0;
        for(auto it:mp){
            if(it.second==1)return -1;
            else if(it.second==2){
                it.second-=2;
                count++;
            }
            else{
                if(it.second%3==0){
                    count=count+it.second/3;
                }
                else{
                    while(it.second%3!=0){
                        it.second-=2;
                        count++;
                    }
                    count=count+it.second/3;
                }
            }
        }
        return count;
    }
};