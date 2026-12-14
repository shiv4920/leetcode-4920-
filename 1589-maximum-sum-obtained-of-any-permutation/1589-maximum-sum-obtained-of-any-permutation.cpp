class Solution {
    int M=1e9+7;
public:
    int maxSumRangeQuery(vector<int>& nums, vector<vector<int>>& requests) {
        int n=nums.size();
        vector<int>freq(n,0);
        for(auto&req:requests){
            int start=req[0];
            int end=req[1];
            freq[start]+=1;
            if(end+1<n){
                freq[end+1]-=1;
            }
        }
        for(int i=1;i<n;i++){
            freq[i]+=freq[i-1];
        }
        sort(nums.rbegin(),nums.rend());
        sort(freq.rbegin(),freq.rend());
         int res=0;
        for(int i=0;i<n;i++){
            res=(res+(1LL*nums[i]*freq[i])%M)%M;
        }
        return res;
    }
};