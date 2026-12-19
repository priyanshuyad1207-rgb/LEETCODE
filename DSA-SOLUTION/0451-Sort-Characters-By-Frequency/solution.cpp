
class Solution {
public:
    string frequencySort(string s) {
        int A[57]={0};
        string S="";
        for (int i=0;i<s.length();i++){
            A[s[i]-'A']++;
        }
        for (int i=0;i<s.length();i++){
            int c=A[s[i]-'A'];
            S=char(A[c]+'A');
            A[c]--;
        }
        return S;
    }
};
