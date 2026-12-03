class Solution {
public:
    int collide(int s1, int s2) {
        if (s1==s2) {
            return 0;
        } 
        return abs(s1-s2);
    }
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq;
        for(auto it:stones) {
            pq.push(it);
        }

        while(pq.size()>1) {
            int t1 = pq.top();
            pq.pop();
            int t2 = pq.top();
            pq.pop();
            int newStone = collide(t1,t2);
            if (newStone != 0) {
                pq.push(newStone);
            } else if (pq.size()==0) {
                return 0;
            }
        }

        return pq.top();
    }
};
