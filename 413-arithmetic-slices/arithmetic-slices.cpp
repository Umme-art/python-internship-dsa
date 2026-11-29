class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {// TC : O(N) & SC : O(1)
        
        int n = nums.size();
        int count = 0;
        int ans = 0;

        for(int i=2;i<n;i++){// TC : O(N)

            if(nums[i] - nums[i-1] == nums[i-1]-nums[i-2]){
                count++;
                ans += count;
            }else{
                count = 0;
            }
        }

        return ans;
    }
};