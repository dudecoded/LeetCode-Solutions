class Solution:
    def moveZeroes(self, nums: List[int]) -> None:
        """
        Do not return anything, modify nums in-place instead.
        """
        start=len(nums)-1
        while start>=0:
            if nums[start]==0:
                nums.append(nums.pop(start))  
            start=start-1      