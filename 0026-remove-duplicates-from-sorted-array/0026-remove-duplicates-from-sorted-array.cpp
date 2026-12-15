class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        vector<int> v = nums;
        int len = v.size();
        int total = 0;
        int n = 0;
        for(int i=0;i<len-1;i++) {
            int temp = v[i];
            if(v[i+1]!=temp) {
                nums[n]=temp;
                total++;
                n++;
            }
        }
        if(len>0) {
        nums[n] = v[len-1];
        total++;
        }
        return total;
    }
};