class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        if(stones.size()==0){
            return -1;
        }
        if(stones.size()==1){
            return stones[0];
        }
        priority_queue<int>p;
        for(int i=0; i<stones.size(); i++){
            p.push(stones[i]);
        }
        while(p.size()>1){
            int f=p.top();
             p.pop();
             int s=p.top();
             p.pop();
            int t=f-s;
            if(t>0){
               p.push(t);
            }
        }
        if(p.size()==0){
            return 0;
        }
        return p.top();
    }
};