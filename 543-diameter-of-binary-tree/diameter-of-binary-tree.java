class Solution {
    int longestDiameter;


    public int getLongestDiameter(TreeNode n) {
        if (n == null)
            return 0;


        int leftTreeDepth = getLongestDiameter(n.left);
        int rightTreeDepth = getLongestDiameter(n.right);
        longestDiameter = Math.max(leftTreeDepth + rightTreeDepth, this.longestDiameter);


        return 1 + Math.max(leftTreeDepth, rightTreeDepth);
    }


    public int diameterOfBinaryTree(TreeNode root) {
        this.longestDiameter = 0;
        getLongestDiameter(root);
        return this.longestDiameter;
    }
}