class Solution {
public:
    string firstPalindrome(vector<string>& words) {
        int n=words.size();
        vector<string>ans;
        for(int i=0; i<n; i++){
            int k=words[i].size()-1;
            int j=0;
            bool flag=false;
            while(j<k){
               if(words[i][j]!=words[i][k]){
                   flag=true;
                   break;
               }
               j++;
               k--;
            }
            if(!flag){
               return words[i];
            }
        }
        return "";
    }
};