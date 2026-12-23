class Solution {
public:
    long long appealSum(string s) {
        vector<int>v(26,-1);
        int n=s.size();
        long long ans=0;
        for(int i=0;i<n;i++){
            int c= s[i]-'a';
            ans+=1LL*(i-v[c])*(n-i);
            v[c]=i;
        }
        return ans;
    }
};