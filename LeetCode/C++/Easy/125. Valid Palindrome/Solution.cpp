class Solution {
public:
    bool isPalindrome(string s) {
      transform(s.begin(),s.end(),s.begin(),::tolower);
      string clean = "";
for (char c : s) {
    if (isalnum(c)) {
        clean += tolower(c);
    }
}
    int start=0;
    int end=clean.size()-1;

    while(start<=end){
        if(clean[start]!=clean[end]){
            return false;
        }
        
        else{
            start++;
            end--;
        }
    }
    return true;

    }
};