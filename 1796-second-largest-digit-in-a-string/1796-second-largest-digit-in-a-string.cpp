class Solution {
public:
    int secondHighest(string s) {
        int largest=-1;
        int secondlargest=-1;
        for (char ch : s){
            if (isdigit(ch)){
                int digit=ch-'0';
                // check if digit is greater than both largest and secondlargest
                if(digit> largest){
                    secondlargest=largest;
                    largest=digit;
                }
                // if digit is lesser than largest but greater than secondlargest
                else if (digit<largest && digit>secondlargest){
                    secondlargest=digit;
                }
            }
        }
        return secondlargest;
    }
};