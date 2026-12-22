class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.length();
        int mini=0;
        unordered_map<char,int>mp;
        for(int i=0;i<n;i++){
            mp[s[i]]++;
        }
        if(mp.size()<=k)
          return mini;
        int m=mp.size();
        vector<int>w;
        for(auto x:mp){
            w.push_back(x.second);
        }
        sort(w.begin(),w.end());
        for(int i=0;i<w.size();i++){
            if(m>k)
             mini+=w[i];
             m-=1;
        } 
        return mini; 
    }
};