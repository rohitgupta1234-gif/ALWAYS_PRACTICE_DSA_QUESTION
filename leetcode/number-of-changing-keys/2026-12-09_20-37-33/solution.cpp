class Solution {
public:
    int countKeyChanges(string s) {
        int count=0;
        for(int i=0; i<s.size()-1; i++){
            
            char ch=tolower(s[i+1]);
            if(tolower(s[i])!=ch){
                count++;
            }

        }
        return count;
    }
};