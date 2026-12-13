class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int n=s.size(),m=shifts.size();
        for(int i=0;i<m;i++) shifts[i]%=26;
        for(int i=m-2;i>=0;i--) shifts[i]+=shifts[i+1];
        for(int i=0;i<m;i++) shifts[i]%=26;

        for(int i=0;i<n;i++){
            int currentnumber=s[i]-'a',numbertoadd=shifts[i];
            int totalnumber=currentnumber+numbertoadd;
            totalnumber%=26;
            s[i]='a'+totalnumber;
        }
        return s;
    }
};