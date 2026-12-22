class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.length();
        vector<int>mp(26,0);
        for(int i=0;i<n;i++){
            mp[s[i]-'a']++;
        }
        int p=mp.size();
        int mini=0;
        sort(mp.begin(),mp.end());
        if(p==k)
          return mini;
        for(int val:mp){
            if(p>k){
                mini+=val;
                p=p-1;
            }
        }
        return mini;
    }
};