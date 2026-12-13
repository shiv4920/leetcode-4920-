class Solution {
public:
    string replaceDigits(string s) {
        int n=s.length();
        for(int i=1;i<n;i+=2){
            int x=s[i-1]-'a';
            int y=x+(s[i]-'0');
            char ch='a'+y;
            s[i]=ch;
        }
        return s;
    }
};