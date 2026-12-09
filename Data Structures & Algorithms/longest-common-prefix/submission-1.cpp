class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string str = "";
        // int flag = 1;
        for(int i = 0 ; i < strs[0].size() ; i++){
            char c = strs[0][i];
            for(int j = 0 ; j < strs.size() ; j++){
                if(c != strs[j][i]) return str;
            }
            str += c;
        }

        return str;
        

        
    }
};