class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        vector<int> v = nums;
        int len = nums.size();
        int total=0;
        int k=0;
        for(int i=0;i<len;i++) {
            if(v[i]==val) total++;
            if(v[i]!=val) {
                nums[k]=v[i];
                k++;
            }
        }
        return len-total;
    }
};