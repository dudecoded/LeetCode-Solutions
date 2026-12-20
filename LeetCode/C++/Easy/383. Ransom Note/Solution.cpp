class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char,int>m;
        unordered_map<char,int>n;
        for(int i=0;i<ransomNote.size();i++){
            m[ransomNote[i]]++;
        }
        for(int i=0;i<magazine.size();i++){
            n[magazine[i]]++;
        }

        for(auto it:m){
          if(n.find(it.first)==n.end()){
            return false;}
            if(it.second>n.find(it.first)->second){
                return false;
            
          }
          
        }
    return true;
    }
};