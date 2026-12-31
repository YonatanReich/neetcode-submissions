class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size() < 1){
            return 0;
        }

         if(nums.size() == 1){
            return 1;
        }


        std::sort(nums.begin(), nums.end());        
        int max = 1;
        int cur = 1;
        for(int i = 1; i< nums.size() ; ++i){
        if(nums[i-1] == nums[i]){
            continue;
        }

        if(nums[i-1] + 1 == nums[i]){
            cur++;
        }else{
            cur = 1;
        }
        if(cur > max){
            max = cur;
        }
    }
    return max;
    }
};
