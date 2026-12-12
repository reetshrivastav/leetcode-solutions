class Solution {
public:
    int lengthOfLastWord(string s) {
        int c=0,i=0,a=0;
        while(i<s.size()){
            if(s[i]!=' '){
                c++;
            } else if(c>0){
                a=c;
                c=0;
            }
            i++;
        }
        return c>0?c:a;
    }
};