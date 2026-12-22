class Solution {
public:
    string open = "([{";
    string close = ")]}";

    bool isValid(string s) {
        
        stack<char> sk;
        for(char c : s)
        {
            for(int i = 0;i < 3;++i)
            {
                if(c == open[i])
                {
                    sk.push(c);
                    break;
                }
                else if(c == close[i])
                {
                    if(sk.empty()) return false;
                    if(sk.top() != open[i]) return false;
                    sk.pop();
                    break;
                }
            }
        }
        return sk.empty();
    }
};
