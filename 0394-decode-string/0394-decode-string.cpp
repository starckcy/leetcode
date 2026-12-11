class Solution {
public:
    string decodeString(string s) {
        stack<pair<int, string>> st;
        string ans = "";
        int num = 0;

        for(char ch : s) {
            if(isdigit(ch)) {
                num = num * 10 + (ch - '0');
            }
            else if(ch == '[') {
                st.push({num, ans});
                num = 0;
                ans = "";
            }
            else if(ch == ']') {
                auto [repeat, prev] = st.top();
                st.pop();

                string temp = "";
                for(int i = 0; i < repeat; i++) {
                    temp += ans;
                }

                ans = prev + temp;
            }
            else {
                ans += ch;
            }
        }

        return ans;
    }
};
