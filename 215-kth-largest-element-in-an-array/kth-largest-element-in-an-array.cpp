class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        // need to make minHeap
        priority_queue<int, vector<int>, greater<>> pq;

        for(auto num: nums){
            int len = pq.size();
            if(len < k){
                pq.push(num);
            }else if(num > pq.top()){
                pq.pop();
                pq.push(num);
            }
            
            
        }

        return pq.top();
        
    }
};