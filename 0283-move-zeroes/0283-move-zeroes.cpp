class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int k;
        for(int i = 0 ; i<nums.size();i++) {
            if(nums[i]==0) {
                k=i;
            for(int j = k+1 ; j<nums.size();j++) {
                if(nums[j]!=0) {
                    swap(nums[k],nums[j]);
                    break;
                }
            }
            }
        }
    }
};