class Solution {
public:
    string replaceDigits(string s) {
        char ch=s[0];
        for(int i=0;i<s.length();i++){
            if(s[i]>='0' && s[i]<='9'){
                s[i]=ch+(s[i]-'0');
            }
            else{
                ch=s[i];
            }
        }
        return s;
    }
};