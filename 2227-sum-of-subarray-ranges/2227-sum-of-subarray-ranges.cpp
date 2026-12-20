class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        // number  of subarrays this number effect at  it
        int n = nums.size();
        map<int, int> a, b;
        for (int i = 0; i < n; i++) {
            int mn = 1e9, mx = -1e9;
            int aa = 0, bb = 0;
            for (int j = i; j < n; j++) {
                mn = min(mn, nums[j]);
                mx = max(mx, nums[j]);
                a[mn]++;
                b[mx]++;
            }
        }
        long long ans = 0 ;
        for(auto it : a){
            ans+=1LL *b[it.first]*it.first;
            ans-=1LL *it.second*it.first;
        }
        return ans;
    }
};