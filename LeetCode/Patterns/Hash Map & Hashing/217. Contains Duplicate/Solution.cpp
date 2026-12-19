class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
      int start=0;
      int end=nums.size()-1;
      while(start<end){
        if(nums[start]==nums[end]){
            return true;
            break;
        }
      }
      return false;
    }
};