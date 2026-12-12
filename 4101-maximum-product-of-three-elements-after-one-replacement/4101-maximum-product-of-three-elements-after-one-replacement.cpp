class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        bool zero=false;
        long long answer=0;
        vector<int>v;
        for(int i=0;i<n;i++) if(nums[i]!=0) v.push_back(nums[i]);
        sort(v.begin(),v.end());
        n=v.size();
        if(n<=1) return answer;
        long long maxi=1LL*v[n-1]*v[n-2];
        long long mini=1LL*v[0]*v[1];
        if(maxi>0) answer=max(answer,maxi*100000);
        else answer=max(answer,maxi*-100000);
        if(mini>0) answer=max(answer,mini*100000);
        else answer=max(answer,mini*-100000);

        long long startend=1LL*v[n-1]*v[0];
        if(startend>0) answer=max(answer,startend*100000);
        else answer=max(answer,startend*-100000);
        return answer;
    }
};
