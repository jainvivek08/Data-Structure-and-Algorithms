class Solution {
public:
    int secondHighest(string s) {
        int largest=-1;
        int second=-1;
        int num;
        for(int i=0;i<s.length();i++){
            if(isdigit(s[i])){
                num=s[i]-'0';
                if(num>largest){
                    second=largest;
                    largest=num;
                }else if(num<largest && num>second){
                    second=num;
                }
            }
        }
        return second;
    }
};