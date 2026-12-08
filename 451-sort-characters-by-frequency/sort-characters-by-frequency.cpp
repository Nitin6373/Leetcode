class Solution {
public:
    string frequencySort(string s) {
        int n = s.size();
        unordered_map<char,int> map;
        for(int i=0;i<n;i++){
            map[s[i]]++;
        }
        struct cmp{
            bool operator()(const pair<int,char> &a,const pair<int,char> &b){
                if(a.first != b.first)
                    return a.first < b.first;
                return a.second > b.second;
            }
        };
        priority_queue<pair<int,char>,vector<pair<int,char>>,cmp> pq;
        for(auto p : map){
            pq.push({p.second,p.first});
        }
        string ans = "";
        while(!pq.empty()){
            pair<int,char> p = pq.top();
            ans.insert(ans.end(),p.first,p.second);
            pq.pop();
        }
        return ans;
    }
};