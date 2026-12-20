class KthLargest {

public:
    int kth = 0;
    priority_queue<int,vector<int>,greater<int>> pq;

    KthLargest(int k, vector<int>& nums) {
        
        this->kth = k;        
        for(int x : nums){
            this->pq.push(x);
            if(this->pq.size()>this->kth) this->pq.pop();
        }

    }
    
    int add(int val) {

        this->pq.push(val);
        if(this->pq.size()>this->kth) this->pq.pop();

        return pq.top();
        
    }
};

/**
 * Your KthLargest object will be instantiated and called as such:
 * KthLargest* obj = new KthLargest(k, nums);
 * int param_1 = obj->add(val);
 */