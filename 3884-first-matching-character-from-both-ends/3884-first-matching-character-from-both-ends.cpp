class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.length();
        int i=0,j=n-1;
        int mini=INT_MAX;
        while(i<=j){
            if(s[i]==s[j]){
                mini=min(mini,i);
            }
            i++;
            j--;
        }
        if(mini==INT_MAX)
          return -1;
        else
         return mini;
    }
};