class Solution(object):
    def isSubsequence(self, s, t):
        i = j = 0
        sL = list(s)
        sT = list(t)

        while (i < len(s) and j < len(t)):
            if sL[i] == sT[j]:
                i += 1
            j += 1
        return i == len(s)
        