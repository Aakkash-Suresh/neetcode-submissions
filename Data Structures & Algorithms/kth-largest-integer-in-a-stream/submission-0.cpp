class KthLargest {
private:
    priority_queue<int, vector<int>, greater<int>> heap;
    int size;
public:
    KthLargest(int k, vector<int>& nums) {
        this->size = k;
        for(int i=0;i<nums.size();i++) {
            heap.push(nums[i]);
            if (heap.size()>k) {
                heap.pop();
            }
        }
    }
    
    int add(int val) {
        heap.push(val);
        if (heap.size()>size) {
            heap.pop();
        }
        return heap.top();
    }
};
