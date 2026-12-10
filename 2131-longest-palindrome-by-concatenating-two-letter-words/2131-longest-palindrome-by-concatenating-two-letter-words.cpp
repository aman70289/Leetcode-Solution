class Solution {
public:
    int longestPalindrome(vector<string>& words) {
        map<string,int>mp;
        for(int i=0;i<words.size();i++){
            mp[words[i]]++;

        }
        bool centreUsed=false;
        int ans=0;
        for(int i=0;i<words.size();i++){
            string rev=words[i];
            reverse(rev.begin(),rev.end());
            if(words[i]!=rev){
                if(mp[words[i]]>0&&mp[rev]>0){
                    mp[words[i]]--;
                    mp[rev]--;
                    ans+=4;
                }
            }
            else{
                if(mp[words[i]]>=2){
                    ans+=4;
                    mp[words[i]]-=2;
                }
                else if(mp[words[i]]==1&&centreUsed==false){
                    mp[words[i]]-=1;
                    ans+=2;
                    centreUsed=true;
                }
            }


        }
        return ans;
    }
};