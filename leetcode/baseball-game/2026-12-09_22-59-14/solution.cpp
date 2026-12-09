class Solution {
public:
    int calPoints(vector<string>& operations) {
        int n=operations.size();
        vector<int>ans;
        for(int i=0; i<n; i++){
            int n=ans.size();
            if(operations[i]=="+"){
                
                ans.push_back(ans[n-1]+ans[n-2]);
            }
            else if(operations[i]=="D"){
               
                int x=2 *ans[n-1];
                
                ans.push_back(x);
            }
            else if(operations[i]=="C"){
                ans.pop_back();
            }
            else{
                ans.push_back(stoi(operations[i]));
            }
        }
        int sum=0;
        for(int i=0; i<ans.size(); i++){
            sum+=ans[i];
        }
        return sum;
    }
};