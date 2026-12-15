class Solution {
public:
    int minOperations(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }
        int ans=0;
        for(auto it:mp){
            if(it.second==1)return -1;
            else if(it.second==2){
                ans++;
            }
            else if(it.second==4){
                ans+=2;
            }
            else if(it.second%3==0){
                ans+=it.second/3;
            }
            else{
                while(it.second%3!=0){
                    it.second-=2;
                    ans++;
                }
                ans+=it.second/3;
            }
        }
        return ans;
    }
};