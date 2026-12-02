class Solution:
    def applyOperations(self, nums: list[int]) -> list[int]:
        for i in range(0,len(nums)-1):
            if nums[i] == nums[i+1]:
                nums[i] *= 2
                nums[i+1] = 0
        ans = []
        for i in nums:
            if i != 0:
                ans.append(i)
        for i in nums:
            if i == 0:
                ans.append(i)
        return ans
