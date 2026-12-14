class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        int front=1;
        int back=1;
        int maxi=INT_MIN;
        int maxi1=INT_MIN;
        for(int i=0;i<n;i++){
            front*=nums[i];
            maxi=max(maxi,front);
            if (front==0)
                front =1;
        }
        for(int i=n-1;i>=0;i--){
            back*=nums[i];
            maxi1=max(maxi1,back);
            if(back==0)
              back=1;
        }
        return max(maxi1,maxi);
       } 
};