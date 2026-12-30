class Solution {
public:

    string encode(vector<string>& strs) {

        if(strs.size() == 0) return "";

        string header,body;

        for(string& s : strs)
        {
            if(!header.empty()) header += ',';
            header += to_string(s.length());
            body+=s;
        }

        return header + '|' + body;
    }

    vector<string> decode(string s) {

        size_t idx = s.find("|");
        if(idx == string::npos) return {};

        string header = s.substr(0,idx);
        string body = s.substr(idx+1,s.length()-idx-1);
        vector<string> res;

        int hStart = 0,bStart = 0;
        for(int i = 0; i <= header.length();i++)
        {
            if(header[i] == ',' || i == header.length())
            {
                int len = stoi(header.substr(hStart,i));
                res.push_back(body.substr(bStart,len));
                hStart = i+1;
                bStart += len;
            }
        }
        return res;
    }
};
