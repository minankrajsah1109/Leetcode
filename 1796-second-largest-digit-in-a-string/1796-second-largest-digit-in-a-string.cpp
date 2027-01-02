class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();
        int second_largest = -1;
        int largest = -1;

        for(int i = 0; i < n; i++){
            if(isdigit(s[i])){
                if((s[i] - '0') > largest){
                    second_largest = largest;
                    largest = s[i] - '0';
                }
                else if((s[i] - '0') > second_largest && (s[i] - '0') < largest){
                    second_largest = s[i] - '0';
                }
            }
        }
        return second_largest;
    }
};