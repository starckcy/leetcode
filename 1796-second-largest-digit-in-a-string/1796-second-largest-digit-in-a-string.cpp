class Solution {
public:
    int secondHighest(string s) {
        unordered_set<int> set;
        priority_queue<int> pq;
        for(int i : s){
            if(isdigit(i)) set.insert(i - '0');
        }
        for(int i : set){
            pq.push(i);
        }
        if(pq.size() < 2) return -1;
        pq.pop();
        return pq.top();
        
    }
};