class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        unordered_set<int> s;
        vector<int> ans;
        
        for (int i = 0; i < nums.size(); i++) {
            int num = nums[i];
            
            if (s.find(num) != s.end()) {
                ans.push_back(num);
            } else {
                s.insert(num);
            }
        }
        
        return ans;
    }
};
