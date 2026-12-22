class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return 1;
        // >= avg of neighbour
        int cnt=0;
        if(nums[0]>=nums[1]) cnt++; // dom
        if(nums[n-1]>=nums[n-2]) cnt++; // dom

        for(int i=1; i<=n-2; i++){
            double a=nums[i-1];
            double c=nums[i+1];
            double avg= ((a+c)/2); 
            if(nums[i]>=avg) cnt++;
        }
        return cnt;
    }
};