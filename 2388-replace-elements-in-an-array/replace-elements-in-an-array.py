class Solution(object):
    def arrayChange(self, nums, operations):
        """
        :type nums: List[int]
        :type operations: List[List[int]]
        :rtype: List[int]
        """
        mp = {} 
        for i in range(len(nums)) :
            mp[nums[i]] = i 
        for i in range(len(operations)) :
            old = operations[i][0]
            newnum = operations[i][1]
            index = mp[old]
            del mp[old]
            mp[newnum] = index
            nums[index] = newnum
            
            
        return nums
        