class Solution {
public:
    int furthestBuilding(vector<int>& heights, int bricks, int ladders) {
        priority_queue<int>pq;
        int i=0;
        for(;i<heights.size()-1;i++){
            if(heights[i+1]<=heights[i]){
                continue;
            }
                int diff=heights[i+1]-heights[i];
                if(bricks>=diff){
                    bricks-=diff;
                    pq.push(diff);
                }
                else if(ladders>0){
                    if(!pq.empty()){
                        int diffused=pq.top();
                        if(diffused>diff){
                            bricks+=diffused;
                            pq.pop();
                            pq.push(diff);
                            bricks-=diff;
                            
                        }
                    }
                    ladders--;
                }
                else{
                    break;
                }         
        }
        return i;
    }
};