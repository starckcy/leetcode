class Solution {
public:
    bool isconsecutive(char a, char b){
        int diff = abs(a - b);
        return diff==1 || diff == 25;
    }
    string resultingString(string s) {
        int n = s.size();
        string str;
        str.reserve(s.size());
        for(char ch : s){
            if(!str.empty() && isconsecutive(str.back(), ch)){
                str.pop_back();
            }
            else{
                str.push_back(ch);
            }
        }
        return str;
    }
};