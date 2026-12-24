class Solution:
    def majorityElement(self, nums: list[int]) -> list[int]:
        dih = {}
        lst=[]
        for i in nums:
            dih[i]=dih.get(i,0)+1
        for i in dih:
            if dih[i]>len(nums)//3:
                lst.append(i)
        return lst

