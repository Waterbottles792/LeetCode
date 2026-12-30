class Solution:
    def rotate(self, nums: list[int], k: int) -> None:
        """
        Do not return anything, modify nums in-place instead.
        """
        tlen = len(nums)
        k=k%tlen
        x = tlen-k
        temp = nums[x:tlen] + nums[0:x]
        nums[:] = temp