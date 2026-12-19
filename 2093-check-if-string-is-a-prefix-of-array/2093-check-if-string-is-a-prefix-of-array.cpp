class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=s.size(),m=words.size(),i=0,j=0;
        while(i<n && j<m){
            int a=words[j].size(),k=0;
            while(i<n && k<a){
                if(s[i]!=words[j][k]) return false;
                i++;
                k++;
            }
            if(i==n && k<a) return false;
            if(k==a) j++;
        }

        if(i<n && j==m) return false;
        return true;
    }
};