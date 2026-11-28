class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        int n=nums.size();
        unordered_map<int,int>mp;
        int i=0;
        while(i<n){
            if(mp.find(nums[i])!=mp.end()){
              
              if(mp[nums[i]]!=i&&abs(mp[nums[i]]-i)<=k)
                 return true;
              mp[nums[i]]=i;
            }else{
                mp[nums[i]]=i;
            }
            i++;
        }
        return false;
    }
};