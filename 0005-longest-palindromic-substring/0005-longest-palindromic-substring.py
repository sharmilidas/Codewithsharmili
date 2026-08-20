class Solution:
    start=0
    maxlen=1
    def expand(self,s:str,left:int,right:int):
        while left>=0 and right<len(s) and s[left]==s[right]:
            left-=1
            right+=1
        length=right-left-1
        if length>self.maxlen:
            self.maxlen=length
            self.start=left+1
    def longestPalindrome(self, s: str) -> str:
        for i in range(len(s)):
            self.expand(s,i,i)
            self.expand(s,i,i+1)
        return s[self.start:self.start+self.maxlen]