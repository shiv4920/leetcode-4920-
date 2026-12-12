class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        int maxi1=INT_MIN;
        int maxi2=INT_MIN;
        for(int i=0;i<n;i++){
            if(abs(nums[i])>maxi1){
                maxi2=maxi1;
                maxi1=abs(nums[i]);
            }else if(abs(nums[i])>maxi2){
                maxi2=abs(nums[i]);
            }
        }
        return 1LL*maxi1*maxi2*1e5;
    }
};