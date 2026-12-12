class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        vector<int>nums1;
        long long pro=1;
        for(int i=0;i<n;i++){
            if(nums[i]<0){
                nums1.push_back(-nums[i]);
            }else{
                nums1.push_back(nums[i]);
            }
        }
        sort(nums1.rbegin(),nums1.rend());
        pro=pro*nums1[0]*nums1[1]*1e5;
        return pro;
    }
};