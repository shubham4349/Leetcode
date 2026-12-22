class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        map<char,int> mp; // remaining occurence counter
        int x=0;
        for(auto& ch:chars){
            mp[ch]=limits[x];
            x++;
        }
        int ans=0;
        for(int i=0; i<=word.size(); i++){
            if(mp[word[i]]>0){
                // valid h, 1 point do
                ans++;
                mp[word[i]]--;
            }
        }
        return ans; 
    }
};