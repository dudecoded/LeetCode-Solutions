class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size()){
            return false;
        }
    sort(s.begin(),s.end());
    sort(t.begin(),t.end());
  for(int i = 0; i < s.size(); i++) {
    char c = s[i];
    char d = t[i];
if(c!=d){
    return false;
}
}
return true;
    }
};