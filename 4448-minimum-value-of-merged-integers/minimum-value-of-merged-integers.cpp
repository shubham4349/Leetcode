class Solution {
public:
    int minMergedInteger(vector<int>& nums) {
        int n=nums.size();
        vector<int> merged;
        for(int i=0; i<n-1; i+=2){
            string s1=to_string(nums[i]);
            string s2=to_string(nums[i+1]);
            string s3=s1+s2;
            int x=stoi(s3);
            merged.push_back(x);
        }
        return *min_element(merged.begin(),merged.end());
    }
};