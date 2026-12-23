
class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int arr[26]={0};
        int m=s2.length();
        int n=s1.length();
        if(n>m){
            return false;
        }
        for(int i=0;i<n;i++){
            arr[s1[i]-'a']++;
        }
        for(int i=0;i<n;i++){
            arr[s2[i]-'a']--;

        }
        bool see=true;
        for(int i=0;i<26;i++){
            if(arr[i]!=0){
                see=false;
                break;
          }
        }
        if(see){
            return true ;
        }
        for(int i=0;i<m-n;i++){
            arr[s2[i]-'a']++;
            arr[s2[i+n]-'a']--;
            bool see=true;
            for(int i=0;i<26;i++){
               if(arr[i]!=0){
                  see=false;
                  break;
                 }
            }
            if(see){
              return true ;
            }
        }  
      return false ;      
    }
            
        
    
};
