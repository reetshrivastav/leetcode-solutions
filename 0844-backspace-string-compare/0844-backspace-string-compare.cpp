class Solution {
private:
    string check(string s){
        stack<char> st;
        for(int i=0;i<s.length();i++){
            if(st.empty() && s[i]=='#') continue;
            if(s[i]=='#'){
                st.pop();
            } else{
                st.push(s[i]);
            }
        }
        int n=st.size();
        string a(n,' ');
        for(int i=n-1;i>=0;i--){
            a[i]=st.top();
            st.pop();
        }
        return a;
    }
public:
    bool backspaceCompare(string s, string t) {
        string x=check(s);
        string y=check(t);
        return x==y ? true:false;
    }
};