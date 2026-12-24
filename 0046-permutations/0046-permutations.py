class Solution(object):
    def permute(self, nums):
        ans = []
        perm = []

        def BT():
            if len(perm) == len(nums):
                ans.append(perm[:])
                return
            for n in nums:
                if n not in perm:
                    perm.append(n)
                    BT()
                    perm.pop()
        BT()
        return ans
        