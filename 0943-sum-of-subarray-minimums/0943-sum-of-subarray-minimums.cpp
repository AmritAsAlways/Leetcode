class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n=arr.size();
        long long mod=1e9+7,answer=0;
        vector<int>nextmin(n,-1),prevmin(n,-1);
        stack<int>next,prev;
        for(int i=0;i<n;i++){
            while(!prev.empty() && arr[prev.top()]>arr[i]) prev.pop();
            if(!prev.empty()) prevmin[i]=prev.top();
            prev.push(i);
        }
        for(int i=n-1;i>=0;i--){
            while(!next.empty() && arr[next.top()]>=arr[i]) next.pop();
            if(!next.empty()) nextmin[i]=next.top();
            next.push(i);
        }

        for(int i=0;i<n;i++){
            int left=i+1,right=n-i;
            if(nextmin[i]!=-1) right=nextmin[i]-i;
            if(prevmin[i]!=-1) left=i-prevmin[i];
            long long value=1LL*left*right*arr[i];
            value%=mod;
            answer+=value;
            answer%=mod;
        }
        return answer%mod;
    }
};