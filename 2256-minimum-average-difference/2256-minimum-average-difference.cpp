class Solution {
public:
    using ll = long long;

    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<ll> ps(n);
        vector<pair<int,int>> ans;

        ps[0] = nums[0];
        for(int i=1 ;i<n ;i++){
            ps[i] = nums[i] + ps[i-1];
        }

        for(int i=0;i<n;i++){

            if(n-i-1 == 0){
                ans.push_back({ps[i]/(i+1) , i});  
                break;
            }

            int left = ps[i]/(i+1);
            int right = (ps[n-1] - ps[i])/(n-i-1);
            ans.push_back({abs(left - right) , i});
        }

        // for(auto x : ans){
        //     cout << x.first << "->" << x.second << endl;
        // }
        sort(ans.begin(),ans.end());
        
        return ans[0].second;
    }
};