class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        set<int> s(nums.begin(), nums.end());
        // if revese of nums[i] is not in set return ans

        int n=nums.size();
        for(int i=0; i<n; i++){
            string str=to_string(nums[i]);
            reverse(str.begin(),str.end());
            int reversed=stoi(str);
            if(s.find(reversed)==s.end()){
                // set me hni h to
                return nums[i];
            } 
        }
        return -1;
    }
};