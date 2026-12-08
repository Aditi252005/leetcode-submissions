class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long tsum=accumulate(nums.begin(),nums.end(),0LL);

        long long psum=0;
        int idx=-1;
        long long msum=LLONG_MAX;

        for(int i=0;i<n;i++){
            psum+=nums[i];
            long long asum;
            if(i<n-1) asum=abs(psum/(i+1) - (tsum-psum)/(n-i-1));
            else asum=psum/n;

            if(asum<msum){msum=asum;idx=i;}
        }
        return idx;
    }
};