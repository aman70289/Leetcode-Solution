class Solution {
public:
    int maximumBags(vector<int>& capacity, vector<int>& rocks, int additionalRocks) {
        vector<int>req;
        int count=0;
        for(int i=0;i<capacity.size();i++){
            req.push_back(capacity[i]-rocks[i]);

        }
        sort(req.begin(),req.end());
        for(int i=0;i<req.size();i++){
            if(req[i]==0)count++;
            else if(req[i]<=additionalRocks){
                count++;
                additionalRocks-=req[i];
            }
        }
        return count;
    }
};