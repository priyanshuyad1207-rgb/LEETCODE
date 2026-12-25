
class Solution {
public:
    bool isPalindrome(string s) {
        if(s.size()==0||s.size()==1){
            return true;

        }
        int st=0;
        int e=s.size()-1;

        while(st<e){
            // s[st] = tolower(s[st]);
            // s[e] = tolower(s[e]);
            // while(!isalnum(s[st])){
            //     st++;
            //     if (st==e){
            //         return true;
            //     }
            // }
            // while(!isalnum(s[e])){
            //     e--;
            // }
            while (st < e && !isalnum(s[st])) {
               st++;
            }

            while (st < e && !isalnum(s[e])) {
               e--;
            }
            if (tolower(s[st]) != tolower(s[e])) {
              return false;
            }
            st++;
            e--;
            // if(s[st]==s[e]){
            //  st++;
            //  e--;
            // }
            
            
        }
        return true;
    }
};
