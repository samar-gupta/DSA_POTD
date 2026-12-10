//Leetcode Link : https://leetcode.com/problems/replace-elements-in-an-array/description/

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp; //number -> index 
        for(int i = 0; i < nums.size(); i++) { 
            mp[nums[i]] = i;
        }
        
        for(auto &vec: operations) {
            int num = vec[0];
            int idx = mp[num];
            nums[idx] = vec[1];
            mp[vec[1]] = idx;
        }
        
        return nums;
    }
};
