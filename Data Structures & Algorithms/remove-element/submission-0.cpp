class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        auto it = std::partition(nums.begin(),nums.end(),[val](int cur){
            return cur != val;
        });
        return it - nums.begin();
    }
};