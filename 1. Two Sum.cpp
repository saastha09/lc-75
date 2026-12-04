/*
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        vector<int>ans(2);

        for(int i=0; i<n-1; ++i) {
            for(int j=i+1; j<n; ++j) {
                if(nums[i] + nums[j] == target) {
                    ans[0] = i;
                    ans[1] = j;

                    return ans;
                }
            }
        }

        return ans;
    }
};
*/

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        unordered_map<int, int>mp;

        for(int i=0; i<n; ++i) {
            int rem = target - nums[i];

            if(mp.find(rem)!=mp.end()) {
                return {mp[rem], i};
            }

            mp[nums[i]] = i;
        }

        return {-1, -1};
    }
};
