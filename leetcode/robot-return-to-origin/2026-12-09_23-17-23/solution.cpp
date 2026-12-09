class Solution {
public:
    bool judgeCircle(string moves) {
        int l=0,u=0;
       for(int i=0; i<moves.size(); i++){
           if(moves[i]=='U'){
             l++;
           }
           else if(moves[i]=='D'){
            l--;
           }
           else if(moves[i]=='L'){
            u++;
           }
           else{
            u--;
           }
       }
       return (l==0 && u==0);
    }
};