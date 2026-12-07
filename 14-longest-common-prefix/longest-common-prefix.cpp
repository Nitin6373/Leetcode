class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans = "";
        int row = strs.size();
        int small = INT_MAX;

        for(int i=0;i<row;i++){
            small = min((int)strs[i].size(),small);
        }

        for(int i=0;i<small;i++){
            char ch = strs[0][i];
            for(int j=0;j<row;j++){
                if(strs[j][i] != ch)
                return ans;
            }
            ans.push_back(ch);
        }
        return ans;
    }
};