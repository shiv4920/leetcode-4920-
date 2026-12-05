class Solution {
public:
    string resultingString(string s) {
        int n=s.length();
        stack<char>st;
        st.push(s[0]);
        for(int i=1;i<n;i++){
            if(!st.empty()){
                int y=abs((st.top()-'a')-(s[i]-'a'));
                if(y==1||y==25){
                  st.pop();
                  continue;
                }
            }
                st.push(s[i]);
        }
        string s1="";
        while(!st.empty()){
            s1.push_back(st.top());
            st.pop();
        }
        reverse(s1.begin(),s1.end());
        return s1;
    }
};