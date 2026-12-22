class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size(),i=0,removechar=0;
        vector<int>v(26,0);
        for(int i=0;i<n;i++) v[s[i]-'a']++;
        sort(v.begin(),v.end());
        while(i<26){
            if(v[i]!=0) break;
            i++;
        }
        while(i<26){
            if(26-i<=k) break;
            removechar+=v[i];
            i++;
        }
        return removechar;
    }
};