class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> st;
        for(string c:operations){
            if(c=="C"){if(st.empty()){return -1;} st.pop();}
            else if(c=="D"){int n=st.top();st.push(n*2);}
            else if(c=="+"){
                int n=st.top(); st.pop(); 
                int m=st.top(); st.push(n);
                st.push(n+m);}
            else{st.push(stoi(c));}
        }
        int sum=0;
        while(!st.empty()){
            int n=st.top(); 
            sum+=n;
            st.pop();
        }
        return sum;
    }
};