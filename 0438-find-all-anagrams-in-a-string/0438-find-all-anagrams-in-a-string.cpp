class Solution {
public:
    bool fun(unordered_map<char,int>&mp){
        for(auto x:mp){
            if(x.second!=0)
              return false;
        }
        return true;
    }
    vector<int> findAnagrams(string s, string p) {
      int n=s.length();
      int m=p.length();
      unordered_map<char,int>mp;
      for(int i=0;i<m;i++){
        mp[p[i]]++;
      }
      int i=0,j=0;
      vector<int>res;
      while(j<n){
        mp[s[j]]--;
        if(j-i+1==m){
         if(fun(mp)){
            res.push_back(i);
         }
         mp[s[i]]++;
         i++;
        }
        j++;
      } 
      return res; 
    }
};