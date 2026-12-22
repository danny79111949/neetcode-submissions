class Solution {
public:

    string encode(vector<string>& strs) {

        if(strs.size() == 0) return "";
        string header,body;

        for(const string& s : strs)
        {
            if(!header.empty()) header+=",";
            header+=to_string(s.size());

            body += s;
        }

        return header + "|" + body;
    }

    vector<string> decode(string s) {
        
        if(s.empty()) return {};
        int n = s.size();
        int start = 0;

        vector<int> sizes;
        string body;
        vector<string> ans;

        for(int i= 0; i < n;++i)
        {
            if(s[i] == ',') 
            {
                sizes.push_back(stoi(s.substr(start,i-start)));
                start=i+1;
            }
            else if(s[i] == '|') 
            {
                sizes.push_back(stoi(s.substr(start,i-start)));
                body = s.substr(i+1,n-i-1);
                break;
            }
        } 

        start=0;
        int cnt=sizes.size();
        for(int i=0;i< cnt;++i)
        {
            ans.push_back(body.substr(start,sizes[i]));
            start+=sizes[i];
        }

        return ans;
    }
};
