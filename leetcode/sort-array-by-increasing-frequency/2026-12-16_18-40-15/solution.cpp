class Solution {
public:
    vector<int> frequencySort(vector<int>& nums) {
        
        unordered_map<int,int>mp;
        for(int i=0; i<nums.size(); i++){
            mp[nums[i]]++;
        }
       vector<pair<int,int>>v;
       for(auto q : mp){
          v.push_back({q.first,q.second});
       }
      vector<int>ans;
      for(int i=0; i<v.size(); i++){
        for(int j=i+1; j<v.size(); j++){
            if(v[i].second>v[j].second ||
               v[i].second==v[j].second && 
                v[i].first < v[j].first){
                    swap(v[i],v[j]);
                }
        }
      }
      for(int i=0; i<v.size(); i++){
        for(int j=0; j<v[i].second; j++){
            ans.push_back(v[i].first);
        }
      }
      return ans;

    }
};