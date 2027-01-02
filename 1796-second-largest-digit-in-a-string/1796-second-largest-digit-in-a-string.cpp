class Solution {
public:
    int secondHighest(string s) {
        int max=-1; int second =-1;

        for(int i=0 ;i<s.size() ;i++){
            if(isdigit(s[i])){

                int digit = s[i] - '0';

                if(digit > max){
                    second = max;
                    max = digit;
                }
                else if (digit < max && digit > second){
                    second = digit;
                }
            }
        }
        return second;
    }
};