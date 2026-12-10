class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();
        vector<int> Res(n);
        unordered_map<int,int> map;
        for(int i=0;i<n;i++)
            map[nums[i]] = i;
        
        for(int i=0;i<m;i++){
            if(map.find(operations[i][0]) != map.end()){
                // Found It
                map[operations[i][1]] = map[operations[i][0]];
                map.erase(operations[i][0]);
            }
        }

        for(auto p : map){
            Res[p.second] = p.first;
        }
        return Res;
    }
};