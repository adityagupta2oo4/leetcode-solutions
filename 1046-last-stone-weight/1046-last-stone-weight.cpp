class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {

        priority_queue<int> pq;

        for(int x: stones){
            pq.push(x);
        }

        int x = 0,y=0;
        while(pq.size()>1){
            
            y = pq.top();
            pq.pop();
            x = pq.top();
            pq.pop();

            if(x == y) continue;
            else if(x != y) pq.push(y-x);
        }

        if(pq.size() == 0) return 0;
        return pq.top();
    }
};