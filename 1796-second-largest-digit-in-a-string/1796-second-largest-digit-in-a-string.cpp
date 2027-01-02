class Solution {
public:
    int secondHighest(string s) {
        set<int> set;
        for(char i : s){
            if(!isalpha(i))
                set.insert(i -'0');
        }

        if(set.size() < 2)
            return -1;
        
        auto ans = set.rbegin();
        ++ans;
        
        return *ans;
    }
};