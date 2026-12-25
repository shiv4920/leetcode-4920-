class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n=nums.size();
        vector<int>s1,s2;
        for(int i=0;i<n;i++){
            if(nums[i]<0){
                s1.push_back(-nums[i]);
            }else{
                s2.push_back(nums[i]);
            }
        }
        reverse(s1.begin(),s1.end());
        int i=0,j=0;
        vector<int>ans;
        while(i<s1.size()&&j<s2.size()){
            
           if(s1[i]<s2[j]){
                ans.push_back(s1[i]*s1[i]);
                i++;
            }else{
                ans.push_back(s2[j]*s2[j]);
                j++;
            }
        }
        while(i<s1.size()){
            ans.push_back(s1[i]*s1[i]);
            i++;
        }
        while(j<s2.size()){
            ans.push_back(s2[j]*s2[j]);
            j++;
        }
        return ans;
    }
};