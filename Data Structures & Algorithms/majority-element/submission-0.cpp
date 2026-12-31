class Solution {
public:
    int majorityElement(vector<int>& nums) {
        std::unordered_map<int,int> freq;
        int len = nums.size();
        int halfLen = len / 2;
        for(int i : nums){
            freq[i]++;
            if(freq[i] > halfLen){
            return i;
            }
        }
        return -1;
    }
};