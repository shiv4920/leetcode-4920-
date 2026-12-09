class Solution {
public:
    int fun(vector<int>&freq){
        for(int val:freq){
            if(val!=0)
              return false;
        }
        return true;
    }
    bool checkInclusion(string s1, string s2) {
        int n=s2.length();
        int m=s1.length();
        vector<int>freq(26,0);
        for(int i=0;i<m;i++){
            freq[s1[i]-'a']++;
        }

        int i=0,j=0;
        int count=0;
        while(j<n){
            freq[s2[j]-'a']--;
            if(j-i+1==m){
                if(fun(freq))
                  count=1;
                freq[s2[i]-'a']++;
                i++;  
            }
            j++;
        }
        if(count>0)
          return true;
        else
          return false;  

    }
};