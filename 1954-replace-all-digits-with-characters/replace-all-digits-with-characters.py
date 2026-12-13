class Solution(object):
    def shift(self , c , x) :
        return chr(ord(c) + x) 
    def replaceDigits(self, s):
        """
        :type s: str
        :rtype: str
        """
        res = []
        for i in range(len(s)):
            if i%2 == 0:
                res.append(s[i])
            elif i%2 != 0 :
                res.append(self.shift(s[i-1] , int(s[i])))
        return "".join(res)
        