//Leetcode Link : https://leetcode.com/problems/maximum-product-of-three-elements-after-one-replacement

//Approach (Greeduly pick max elements)
//T.C : O(n)
//S.C : O(1)
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxEl       = INT_MIN;
        int secondMaxEl = INT_MIN;

        for(int i = 0; i < nums.size(); i++) {
            if(abs(nums[i]) > maxEl) {
                secondMaxEl = maxEl;
                maxEl       = abs(nums[i]);
            } else if(abs(nums[i]) > secondMaxEl) {
                secondMaxEl = abs(nums[i]);
            }
        }

        return 1LL* maxEl * secondMaxEl * 1e5;
    }
};
