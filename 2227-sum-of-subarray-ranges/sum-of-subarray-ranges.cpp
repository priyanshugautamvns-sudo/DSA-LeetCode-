class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        if(nums.size()==1) return 0;
        int i=0;
        long long sum=0;
        while(i<nums.size()-1)
        {
            int j=i+1;
            int mini=nums[i];
            int maxi=nums[i];
            while(j<nums.size())
            {
                mini=min(mini,nums[j]);
                maxi=max(maxi,nums[j]);
                sum+=maxi-mini;
                j++;
            }
            i++;
        }
        return sum;
    }
};
// 4   -2   -3   4   1
// i
//                   j