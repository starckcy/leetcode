class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;
        for(char c : s){
            mp[c]++;
        }

        if(mp.size() <= k) return 0;
        vector<int> freq;
        for(auto i : mp){
            freq.push_back(i.second);
        }

        sort(freq.begin(), freq.end());

        int cnt=0;
        int remove = mp.size() - k;
        for(int i=0;i<remove;i++){
            cnt += freq[i];
        }
        return cnt;
    }
};