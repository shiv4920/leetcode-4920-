class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        int m=operations.size();
        unordered_map<int,int>mp1;

        vector<int>ans(n);
        for(int i=0;i<n;i++){
            mp1[nums[i]]=i;
        }
        for(int i=0;i<m;i++){
            if(mp1.find(operations[i][0])!=mp1.end()){
                int x=mp1[operations[i][0]];
                mp1.erase(operations[i][0]);
                mp1[operations[i][1]]=x;
            }
        }
    for(auto x:mp1){
        ans[x.second]=x.first;
    }
    return ans;
    }
};