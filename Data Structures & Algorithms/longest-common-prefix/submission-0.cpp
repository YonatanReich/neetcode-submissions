class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        std::string res = "";
        for(int i = 0; i < strs[0].length(); ++i){
           bool found = true;
           char cur = strs[0][i];
           for(int j = 1; j < strs.size(); ++j){
             if(strs[j][i] != cur){
                found = false;
                break;
           }
           }
           if(!found){
            break;
           }
        res.push_back(cur);
    }
    return res;
    }
};
