class Solution {
public:

    string encode(vector<string>& strs) {
      string ans;
      for(auto& elem : strs){
        ans.append(std::to_string(elem.size()));
        ans.push_back('#');
        ans.append(elem);
      }
      return ans;
    }

    vector<string> decode(string s) {
      std::vector<string> decoded{};
      for(string::iterator it = s.begin(); it != s.end();){
       string num;
       while(*it != '#'){
        num.push_back(*it);
        it++;
       }
       int jump = std::stoi(num);
       it++;
       string cur;
       for(int i = 0; i < jump; i++){
        cur.push_back(*it);
        it++;
       }
       decoded.push_back(cur);
      }
      return decoded;
    }
};
