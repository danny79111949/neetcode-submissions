class Solution {
public:

    string encode(vector<string>& strs) {

        string res;

        for(string& s : strs)
        {
            res += to_string(s.length()) + "#" + s;
        }
        return res;
    }

    vector<string> decode(string s) {

        if(s.empty()) return {};

        vector<string> res;

        int start = 0;
        for(int i = 0;i < s.length(); i++)
        {
            if(s[i] == '#')
            {
                int len = stoi(s.substr(start,i));
                res.push_back(s.substr(i+1,len));
                start = i+1+len;
                i = start;
            }
        }

        return res;
    }
};
