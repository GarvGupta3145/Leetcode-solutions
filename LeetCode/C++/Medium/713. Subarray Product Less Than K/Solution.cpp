class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        if(k <= 1) return 0;
        int cnt=0;
        int n=nums.size();
        int prod=1;
        int l=0,r=0;
        while(r<n){
            prod *= nums[r];
            while(prod>=k){
                prod/= nums[l];
                l++;
            }
            cnt += r-l+1;
            r++;
        }
        return cnt;
    }
};