class Solution(object):
    def isPrefixString(self, s, words):
        """
        :type s: str
        :type words: List[str]
        :rtype: bool
        """
        # approach 1 : using a reduce method

        # brute force : 
        res = ""
        for word in words : 
            res+=word
            if res == s:
                return True
        return False