class Solution {
public:
    string removeDuplicates(string s) {
        stack<char> st;
        for(int i=0;i<s.length();i++){
            if(st.empty()||st.top()!=s[i]) st.push(s[i]);
            else if(st.top()==s[i]){
                st.pop();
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
};