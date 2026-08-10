class Solution:
    def ispalindrome(self,s:str,left:int,right:int)->bool:
        
        while left<right:
            if s[left]!=s[right]:
                return False
            left+=1
            right-=1
        return True

    def validPalindrome(self, s: str) -> bool:
        n=len(s)
        left=0
        right=n-1
        while left<right:
            if s[left]!=s[right]:
                return self.ispalindrome(s,left+1,right) or self.ispalindrome(s,left,right-1)
            left+=1
            right-=1
        return True
