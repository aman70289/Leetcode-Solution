class Solution {
public:
    int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
        unordered_map<int,int>mp;
        for(int i=0;i<arr.size();i++){
            mp[arr[i]]++;
        }
        //set<int,int>st;
        vector<pair<int,int>>num;
        for(auto it:mp){
            //st.insert{it.second,it.first};
            num.push_back({it.second,it.first});
        }
        sort(num.begin(),num.end());
        for(int i=0;i<num.size();i++){
            if(k>=num[i].first){
                k-=num[i].first;
            }
            else{
                return num.size()-i;
            }
        }
        return 0;

    }
};