class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
        int maxi=INT_MIN;
        int p=0;
        for(auto x:mp){
            int y=x.second;
            if(y>maxi){
              maxi=y;
              p=x.first;

            }
        }
        return p;
    }
};