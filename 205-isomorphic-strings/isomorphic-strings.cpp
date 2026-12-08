class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char, char> mapST;
        unordered_map<char, char> mapTS;
        int n = s.size();

        for (int i = 0; i < n; i++) {
            char sCh = s[i];
            char tCh = t[i];
            if(mapST.find(sCh) != mapST.end()){
                // Found In S To T 
                if(mapST[sCh] != tCh)
                    return false;
            }

            if(mapTS.find(tCh) != mapTS.end()){
                if(mapTS[tCh] != sCh)
                    return false;
            }

            mapTS[tCh] = sCh;
            mapST[sCh] = tCh;
        }
        return true;
    }
};