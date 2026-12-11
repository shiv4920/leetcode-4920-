class Solution {
public:
    int characterReplacement(string s, int k) {
        int n=s.length();
        vector<int>freq(26,0);
        int maxi=INT_MIN;
        int res=0;
        int i=0,j=0;
        while(j<n){
            freq[s[j]-'A']++;
            maxi=max(maxi,freq[s[j]-'A']);
            int diff=(j-i+1)-maxi;
            if(diff>k){
                freq[s[i]-'A']--;
                i++;
            }
            res=max(res,j-i+1);
            j++;
        }
        return res;
    }
};