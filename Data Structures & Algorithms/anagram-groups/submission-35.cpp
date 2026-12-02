class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> bucket;

        for(const auto& str : strs){
            vector<int> ch(26,0);

            for(auto& x : str){
                ch[x - 'a']++;
            }

            string key = to_string(ch[0]);
            for(int i = 1; i < 26 ;i++){
                key+= ',' + to_string(ch[i]);
            }

            bucket[key].push_back(str);
        }

        vector<vector<string>> ans;

        for(const auto& t : bucket){
            ans.push_back(t.second);
        }
        return ans;
    }
};
