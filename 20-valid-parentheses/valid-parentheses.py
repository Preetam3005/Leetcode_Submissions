class Solution(object):
    def isValid(self, s):
        """
        :type s: str
        :rtype: bool
        """
        # hashMap = {
        #     "{" : "}" ,
        #     "(" : ")" ,
        #     "[" : "]" 
        # }
        stack = []
        for bracket in s:
            if bracket in "({[" :
                stack.append(bracket) 
            elif len(stack) == 0 :
                return False
            elif bracket == ')' and stack[-1] == '(' :
                stack.pop() 
            elif bracket == '}' and stack[-1] == '{' :
                stack.pop() 
            elif bracket == ']' and stack[-1] == '[' :
                stack.pop() 
            else :
                return False 
        return len(stack) == 0

        

        

        