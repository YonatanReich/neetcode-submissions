class Solution {
public:
    bool checkInclusion(string s1, string s2) {
         if(s2.length() < s1.length()){
            return false;
        }

        std::unordered_map<char, int> freq;
        for(char c : s1){
            freq[c]++;
        }

        int l = 0;
        int r = s1.length() -1;

        auto countChar = [](const std::string& s, char c) {
    return std::count(s.begin(), s.end(), c);
};

        while(r < s2.length()){
            string cur = s2.substr(l,s1.length());
            bool foundMatch = true;
            for(char c : cur){
                if(countChar(cur,c) != freq[c]){
                    foundMatch = false;
                    break;
                }
            }
            if(foundMatch){
                return true;
            }
            r ++;
            l ++;
        }
        return false;
    }
};
