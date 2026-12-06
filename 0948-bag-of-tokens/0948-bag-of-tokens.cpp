class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        sort(tokens.begin(),tokens.end());
        int n=tokens.size();
        int start=0;
        int end=n-1;
        int score=0;
        int maxscore=0;
        while(start<=end){
            if(power>=tokens[start]){
                score++;
                power-=tokens[start];
                start++; 
                maxscore=max(score,maxscore);            
            }
            else if(score>0){
                power+=tokens[end];
                end--;
                score--;       
            }
            else{
                break;
            }
        }
        return maxscore;
    }
};