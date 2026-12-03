class Solution:
    def findMissingElements(self, nums: List[int]) -> List[int]:
        nums=sorted(nums)
        ans = []
        for i in range(nums[0],nums[-1]+1):
            print(i,end=" ")
            if i not in nums:
                ans.append(i)
        return ans