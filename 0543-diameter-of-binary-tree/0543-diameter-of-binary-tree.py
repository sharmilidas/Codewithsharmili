# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    diameter=0
    def height(self,root:Optional[TreeNode])->int:
        if not root:
            return 0
        lh=self.height(root.left)
        rh=self.height(root.right)
        self.diameter=max(self.diameter,rh+lh)
        return max(rh,lh)+1
    def diameterOfBinaryTree(self, root: Optional[TreeNode]) -> int:
        self.height(root)
        return self.diameter
        