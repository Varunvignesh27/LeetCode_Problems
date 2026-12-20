#define F first
#define S second

class Solution {
public:
    using ll = long long;
    int K = 25;
    vector<vector<pair<int,int>>> st;

    void build(vector<int> nums){
        int n = nums.size();
        st.resize(K,vector<pair<int,int>>(n));

        for(int i=0;i<n;i++){
            st[0][i].F = nums[i];
            st[0][i].S = nums[i];
        }

        for(int i=1 ;i<K;i++){
            for(int j=0;j + (1 << (i-1)) < n;j++){
                st[i][j].F = min(st[i-1][j].F,st[i-1][j + (1 << (i-1))].F);
                st[i][j].S = max(st[i-1][j].S,st[i-1][j + (1 << (i-1))].S);
            }
        }
    }

    ll rangeQuery(int l,int r){
        int mini = INT_MAX,maxi = INT_MIN;

        for(int i=K-1; i >=0 ;i--){
            if(r-l+1 >= (1 << i)){
                mini = min(mini,st[i][l].F);
                maxi = max(maxi,st[i][l].S);
                l += (1 << i);
            }
        }

        return (ll)maxi - mini;
    }

    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        ll ans = 0;

        build(nums);

        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                ans += rangeQuery(i,j);
            }
        }

        return ans;
    }
};