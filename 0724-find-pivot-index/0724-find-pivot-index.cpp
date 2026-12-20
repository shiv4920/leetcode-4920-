class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n=nums.size();
        int mini=INT_MAX;
        vector<int>ans;
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            ans.push_back(sum);
        }
        for(int i=0;i<n;i++){
            int left;
            if(i==0){
                left=0;
            }else{
                left=ans[i-1];
            }
            int right=sum-ans[i];
            if(left==right)
               return i;
        }
        return -1;
    }
};