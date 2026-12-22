class Solution(object):
    def reverseWords(self, s):
        """
        :type s: str
        :rtype: str
        """

        splited = s.split()     
        ans = ""

        i = len(splited)-1
        while (i > 0):
            ans += splited[i]
            ans += " "
            i -= 1
        ans += splited[0]


        return ans
        