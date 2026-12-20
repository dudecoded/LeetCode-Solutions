class Solution {
public:
    bool isAnagram(string s, string t) {


        if (s.size()!=t.size()){
            return false;
        }
        unordered_map<char,int>m;
        unordered_map<char,int>n;

        for(int i =0;i<s.size();i++){
            m[s[i]]++;
             n[t[i]]++;
        }
        
       if(m==n){
        return true;
       }
       else{
        return false;
       }
    }
};