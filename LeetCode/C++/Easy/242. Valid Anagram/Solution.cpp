class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<string,string>m;

        for(int i =0;i<s.size();i++){
            m[s[i]]++;
            
        }

        for(auto it:m){
            if(it.first==it.second){
                return true;
            }

        }
        return false;
    }
};