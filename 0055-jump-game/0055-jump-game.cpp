class Solution {
public:
    int n;
    int t[10001];
    bool solve(vector<int>& nums,int idx){
        if(idx==n)return true;
        if(t[idx]!=-1)return t[idx];
        for(int i=1;i<=nums[idx];i++){
            if(solve(nums,idx+i)){
                return t[idx]=true;
            }
        }
        return t[idx]=false;
    }
    bool canJump(vector<int>& nums) {
      n=nums.size()-1;
      memset(t,-1,sizeof(t));
      return solve(nums,0)  ;
    }
};