class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        if(s[0] != words[0][0]) return false;
        string temp = "";
        int i = 0;
        int j = 0;
        int k = 0;
        while(j < words.size()){
            temp += words[j];
            while(i < s.size() && temp[k] == s[i]){
                i++;
                k++;
            }
            if(i == s.size() && temp.size() == s.size()) return true;
            j++;
        }
        return false;
    }
};