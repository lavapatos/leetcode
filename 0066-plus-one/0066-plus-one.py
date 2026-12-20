class Solution(object):
    def plusOne(self, digits):
        digits[-1] += 1
        if digits[-1] <= 9:
            return digits
        n = len(digits)-1
        while n > 0:
            if digits[n] <= 9:
                return digits
            else:
                digits[n] = digits[n] % 10
                digits[n-1] += 1
            n -= 1
        if digits[0] > 9:
            digits[0] = digits[0] % 10
            digits.insert(0,1)
        return digits

        