class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n =nums.size()+1;
        int s = n*(n-1)/2;
        int s2 = 0,i=0;
        while (i<nums.size()){
            s2 = s2 + nums[i];
            i++;
        }
        return s-s2;
    }
};