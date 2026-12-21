class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        long long answer=0;
        for(int i=0;i<n;i++){
            long long smallest=LLONG_MAX,largest=LLONG_MIN;
            for(int j=i;j<n;j++){
                if(nums[j]<smallest) smallest=nums[j];
                if(nums[j]>largest) largest=nums[j];
                answer+=largest-smallest;
            }
        }
        return answer;
    }
};