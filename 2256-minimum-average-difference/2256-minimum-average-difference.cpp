class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long tsum=accumulate(nums.begin(),nums.end(),0LL);

        long long psum=0;
        long long msum=LLONG_MAX;
        int idx=-1;

        for(int i=0;i<n;i++){
            psum+=nums[i];
            long long asum=(i<n-1)?abs(psum/(i+1) - (tsum-psum)/(n-i-1)):psum/n;
            if(asum<msum){msum=asum;idx=i;}
        }
        
        return idx;
    }
};