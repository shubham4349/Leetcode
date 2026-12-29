class Solution {
public:
    string replaceDigits(string s) {
        int n=s.length();
        for(int i=0; i<n; i++){
            if(s[i]<'a' or s[i]>'z'){
                // not alphabets
                // int num=s[i]-'0';
                char newCh=s[i-1]+(s[i]-'0');
                s[i]=newCh;
            }
        }
        return s;
    }
};