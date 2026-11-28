class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int n=fruits.size();
        unordered_map<int,int>mp;
        int count=0;
        int maxi=INT_MIN;
        int i=0,j=0;
        while(j<n){
            mp[fruits[j]]++;
             if(mp.size()>2){
                while(mp.size()>2){
                    mp[fruits[i]]--;
                    count--;
                    if(mp[fruits[i]]==0){
                        mp.erase(fruits[i]);
                    }
                    i++;
                }
            }
            count++;
            maxi=max(maxi,count);
            j++;
        }
        return maxi;
    }
};