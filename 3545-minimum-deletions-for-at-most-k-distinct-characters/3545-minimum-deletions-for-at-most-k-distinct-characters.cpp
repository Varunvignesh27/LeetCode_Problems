class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp;
        int ans = 0;
        vector<int> v;

        for(char i : s)
            mp[i]++;
        
        for(auto x : mp)
            v.push_back(x.second);
        
        sort(v.begin(),v.end());

        if(mp.size() <= k)
            return 0;
        else{
            for(int i=0;i< mp.size()-k ;i++){
                ans += v[i];
            }
        }

        return ans;
    }
};