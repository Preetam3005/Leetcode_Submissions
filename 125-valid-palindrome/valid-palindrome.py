class Solution(object):
    def isPalindrome(self, s):
        """
        :type s: str
        :rtype: bool
        """
        temp = s.lower().strip().split() # type of temp is list
        example = "" 
        for word in temp : 
            example+=word 
        left , right = 0 , len(example)-1 
        while left < right :
            while left < right and not example[left].isalnum() : 
                left+=1
            while left < right and  not example[right].isalnum() : 
                right-=1
            if example[left] != example[right]  : 
                return False
            left+=1
            right-=1
        return True
        