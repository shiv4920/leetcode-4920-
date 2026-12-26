class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[bulbs[i]]++;
        }
        vector<int>bulbs1;
        for(auto x:mp){
          if(x.second%2!=0){
            bulbs1.push_back(x.first);
          }
        }
        return bulbs1;
    }
};