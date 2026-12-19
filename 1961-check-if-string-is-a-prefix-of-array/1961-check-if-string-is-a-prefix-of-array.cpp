class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();
        string s1="";
        for(int i=0;i<n;i++){
            s1+=words[i];
            if(s.length()==s1.length()){
                if(s1==s){
                    return true;
                }
            }
        }
        return false;
    }
};