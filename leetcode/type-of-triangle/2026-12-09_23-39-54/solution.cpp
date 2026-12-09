class Solution {
public:
    string triangleType(vector<int>& nums) {

        if(nums[0] + nums[1] <= nums[2] ||
           nums[0] + nums[2] <= nums[1] ||
           nums[1] + nums[2] <= nums[0]) {
            return "none";
        }

        unordered_map<int,int> m;

        for(int i = 0; i < nums.size(); i++) {
            m[nums[i]]++;
        }

        if(m.size() == 1) {
            return "equilateral";
        }
        else if(m.size() == 2) {
            return "isosceles";
        }

        return "scalene";
    }
};