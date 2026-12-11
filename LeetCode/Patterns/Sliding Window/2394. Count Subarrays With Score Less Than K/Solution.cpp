class Solution {
public:
    long long countSubarrays(vector<int>& nums, long long k) {
        long long cnt=0;
        int n=nums.size();
        long long sum=0;
        int l=0,r=0;
        while(r<n){
            sum+=nums[r];
            long long score = sum*(r-l+1);
            while(score>=k){
                sum-=nums[l];
                l++;
                score = sum*(r-l+1);
            }
            cnt+=(r-l+1);
            r++;
        }
        return cnt;
    }
};