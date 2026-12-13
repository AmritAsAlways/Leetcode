class Solution {
public:
    string replaceDigits(string s) {
        int n=s.size();
        for(int i=0;i<n;i++){
            int distance=s[i]-'0';
            if(i%2!=0){
                char ch=s[i-1]+distance;
                s[i]=ch;
            }
        }
        return s;
    }
};