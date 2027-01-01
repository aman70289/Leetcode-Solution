class Solution {
public:
    bool isSubsequence(string s, string t) {
        int p=0,q=0;
        if(s.size()>t.size())return false;
        while(p!=s.size()&&q<t.size()){
            if(s[p]==t[q]){
                p++;
                
            }
            q++;
        }
        if(p==s.size())return true;
        return false;
    }
};