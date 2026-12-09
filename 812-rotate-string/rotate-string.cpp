class Solution {
public:
    bool rotateString(string s, string goal) {
        if(s.size() != goal.size())
            return false;
            
        s += s;
        int goalSize = goal.size();
        int n = s.size();

        int low = 0;
        int high = goalSize - 1;

        while(high < n){
            if(s[low] == goal[0]){
                int i=low;
                int j=0;
                while(i <= high){
                    if(s[i] == goal[j]){
                        i++;
                        j++;
                        continue;
                    }
                    break;
                }

                if(i > high)
                    return true;
            }
            low++;
            high++;
        }
        return false;
    }
};