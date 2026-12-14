class Solution(object):
    def getNumberOfDigits(self , n) :
        if n < 10 :
            return 1
        else :
            return 1 + self.getNumberOfDigits(n/10)
    def alternateDigitSum(self, n):
        """
        :type n: int
        :rtype: int
        """
        size = self.getNumberOfDigits(n)
        sign = -1 if size %2 == 0 else 1
        sum = 0
        while(n > 0) :
            if sign == 1 :
                sum+=n%10 
                sign = -1
            elif sign == -1 :
                sum+= (-1*(n%10))
                sign = 1
            n/=10
        return sum
         
        