class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        vector<int>left(n,INT_MAX),right(n,INT_MAX);
        for(int i=1;i<n;i++) left[i]=nums[i]-nums[i-1];
        for(int i=0;i<n-1;i++) right[i]=nums[i+1]-nums[i];
        left[0]=left[1];
        right[n-1]=right[n-2];
        vector<int>leftlen(n,1),rightlen(n,1);
        for(int i=1;i<n;i++){
            if(left[i]==left[i-1]) leftlen[i]=leftlen[i-1]+1;
            else leftlen[i]=2;
        }
        for(int i=n-2;i>=0;i--){
            if(right[i]==right[i+1]) rightlen[i]=rightlen[i+1]+1;
            else rightlen[i]=2;
        }

        // for(int i=0;i<n;i++) cout<<left[i]<<" "<<leftlen[i]<<" "<<right[i]<<" "<<rightlen[i]<<endl;

        int answer=1;
        for(int i=1;i<n-1;i++){
            int x=max({0,leftlen[i-1]+1,rightlen[i+1]+1});
            if(left[i-1]==right[i+1] && nums[i+1]==nums[i-1]+left[i-1]+left[i-1]){
                x=max(x,leftlen[i-1]+rightlen[i+1]+1);
            }
            if(nums[i+1]==nums[i-1]+left[i-1]+left[i-1]) x=max(x,leftlen[i-1]+2);
            if(nums[i-1]==nums[i+1]-right[i+1]-right[i+1]) x=max(x,rightlen[i+1]+2);
            answer=max(answer,x);
        }

        //for index i=0
        answer=max(answer,rightlen[1]+1);
        //for index i=n-1
        answer=max(answer,leftlen[n-2]+1);
        
        return answer;
    }
};