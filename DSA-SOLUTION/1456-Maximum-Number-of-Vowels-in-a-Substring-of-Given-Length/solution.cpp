
// class Solution {
// public:
//     int maxVowels(string s, int k) {
//         string st="";
//         int n=s.length();
//         int count =0;
//         for (int i=0 ;i<k;i++){
//             if(s[i]=='a'|| s[i]=='e'|| s[i]=='i'||s[i]=='o'||s[i]=='u'){
//                 count++;

//             }
//             st=s[i];
//             if(count ==3){
//                 return count;
//             }
//             else{
//                 count=0;
//             }

//         }
//         for(int i=k;i<n;i++){
//             st=st-s[i-k];
//             for(int )
//              if(s[i]=='a'|| s[i]=='e'|| s[i]=='i'||s[i]=='o'||s[i]=='u'){
//                 count++;
//             }


//         }
        
//     }
// };
class Solution {
public:
    int maxVowels(string s, int k) {
        int n = s.length();
        int count = 0;

        for (int i = 0; i < k; i++) {
            if (s[i]=='a' || s[i]=='e' || s[i]=='i' ||
                s[i]=='o' || s[i]=='u') {
                count++;
            }
        }

        int maxi = count;

        for (int i = k; i < n; i++) {

            if (s[i-k]=='a' || s[i-k]=='e' || s[i-k]=='i' ||
                s[i-k]=='o' || s[i-k]=='u') {
                count--;
            }

            if (s[i]=='a' || s[i]=='e' || s[i]=='i' ||
                s[i]=='o' || s[i]=='u') {
                count++;
            }

            maxi = max(maxi, count);
        }

        return maxi;
    }
};
