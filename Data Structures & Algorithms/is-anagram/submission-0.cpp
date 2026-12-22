class Solution {
public:
    bool isAnagram(string s, string t) {
        
        vector<int> vect(26);
        for(char c: s)
        {
            vect[c-'a']++;
        }

        for(char c: t)
        {
            if(--vect[c-'a'] < 0) 
                return false;
        }

        for(int i=0;i<26;i++)
        {
            if(vect[i] != 0)
                return false;
        }
        return true;
    }
};
