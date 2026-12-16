class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return 1;
        vector<int>left(n,0),right(n,0);
        left[0]=1;
        right[n-1]=1;
        for(int i=1;i<n;i++){
            if(nums[i]>=nums[i-1]) left[i]=left[i-1]+1;
            else left[i]=1;
        }
        for(int i=n-2;i>=0;i--){
            if(nums[i]<=nums[i+1]) right[i]=right[i+1]+1;
            else right[i]=1;
        }
        int answer=1;
        for(int i=1;i<n-1;i++){
            int x=0;
            x=max({x,left[i-1]+1,right[i+1]+1});
            if(nums[i-1]<=nums[i+1]) x=max(x,left[i-1]+right[i+1]+1);
            answer=max(answer,x);
        }
        //for index 0
        answer=max(answer,right[1]+1);
        //for index n-1
        answer=max(answer,left[n-2]+1);
        return answer;
    }
};