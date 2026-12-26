class Solution {
public:
    int subtractProductAndSum(int n) {
        vector<int>digits;
        string s=to_string(n);
        int sum=0;
        int pro=1;
        int ans;
        for(char c : s){
         digits.push_back(c - '0');
        }
         for(int i=0;i<digits.size();i++){
            sum+=digits[i];
            pro*=digits[i];
         }
        ans=pro-sum;
        return ans;
    }
};