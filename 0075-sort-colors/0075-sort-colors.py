class Solution(object):
    def sortColors(self, nums):
        for i in range(len(nums)-1):
            for j in range(len(nums)-1):
                if(nums[j]>nums[j+1]):
                    temp =nums[j]
                    nums[j]=nums[j+1]
                    nums[j+1]=temp
        return nums
        """
        :type nums: List[int]
        :rtype: None Do not return anything, modify nums in-place instead.
        """
        