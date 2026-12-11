class Solution {
public:
    int missingNumber(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int l=0,r=nums.size()-1,ans=nums.size();
        while(l<=r){
            int mid=l+(r-l)/2;
            if(nums[mid]>mid){
                ans=mid;
                r=mid-1;
            } else{
                l=mid+1;
            }
        }
        return ans;
    }
};