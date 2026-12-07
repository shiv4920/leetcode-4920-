class Solution {
public:
    string minWindow(string s, string t) {
        int n=s.length();
        int m=t.length();
        unordered_map<char,int>mp;
        for(int i=0;i<m;i++){
            mp[t[i]]++;
        }
        int mini=INT_MAX;
        int start=0;
        int i=0,j=0;
        int count=mp.size();
        while(j<n){
            if(mp.find(s[j])!=mp.end()){
                mp[s[j]]--;
                if(mp[s[j]]==0){
                    count--;
                }
            }
            if(count==0){
                while(count==0){
                 if(j-i+1<mini){
                     mini=j-i+1;
                     start=i;
                 }
                 if(mp.find(s[i])!=mp.end()){
                     mp[s[i]]++;
                     if(mp[s[i]]>0){
                         count++;
                     }
                 }
                 i++;
                }
            }
            j++;
        }
     if(mini==INT_MAX)
        return "";
     else
       return s.substr(start,mini);
      
    }
};