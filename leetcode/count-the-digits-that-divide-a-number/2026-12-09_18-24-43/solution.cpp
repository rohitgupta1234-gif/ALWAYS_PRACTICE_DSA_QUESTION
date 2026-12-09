class Solution {
public:
    int countDigits(int num) {
        int ans=num;
        int count=0;
        while(ans>0){
           int t=ans%10;
           if(num%t==0){
              count++;
           }
           ans/=10;
        }
        return count;
    }
};