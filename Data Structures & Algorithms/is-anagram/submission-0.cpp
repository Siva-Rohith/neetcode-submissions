class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> lis;

        if(s.length() != t.length()) return false;

        for(int i = 0 ; i < s.length() ; i++){
            lis[s[i]]++;
            lis[t[i]]--;
        }

        for(auto pr : lis){
            if(pr.second != 0) return false;

        }

        return true;
    }
};
