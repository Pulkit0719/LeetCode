
class Solution:
    def numSubarraysWithSum(self, nums: List[int], goal: int) -> int:
        freq = {0: 1}
        curr = ans = 0

        for num in nums:
            curr += num
            ans += freq.get(curr - goal, 0)
            freq[curr] = freq.get(curr, 0) + 1

        return ans
