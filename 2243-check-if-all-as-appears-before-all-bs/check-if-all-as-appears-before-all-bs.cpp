class Solution {
public:
    bool checkString(string s) {
        // agar sara a , sare b ke pehle h the return true
        // last a ka idx find kro
        // first b ka idx check kro
        // if a_idx>b_idx return false 
        int a_idx=-1;
        int b_idx=-1;

        for(int i=0; i<s.length(); i++){
            if(s[i]=='a') a_idx=i;
        }
        for(int i=0; i<s.length(); i++){
            if(s[i]=='b'){
                b_idx=i;
                break;
            }
        }
       if(a_idx==-1 or b_idx==-1) return true;
        if(a_idx>b_idx) return false;
        return true;

    }
};