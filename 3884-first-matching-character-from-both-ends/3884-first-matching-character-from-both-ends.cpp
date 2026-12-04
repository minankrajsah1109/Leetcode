class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();

        int result = -1;
        if(n % 2 == 0){
            for(int i = 0; i < n/2; i++){
                if(s[i] == s[n-i-1]){
                    result = i;
                    break;
                }
            }
        }
        else{
            for(int i = 0; i < n/2 + 1; i++){
                if(s[i] == s[n-i-1]){
                    result = i;
                    break;
                }
            }
        }
        
        return result;
    }
};