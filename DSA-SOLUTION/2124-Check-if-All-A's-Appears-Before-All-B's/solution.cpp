
class Solution {
public:
    bool checkString(string s) {
        bool chars=false;
        for(int i=0;i<s.size();i++){
            if(s[i]=='b'){
                chars=true;
            }
            if(s[i]=='a'&&chars){
                return false;
            }
        }

        return true;
    }
};
