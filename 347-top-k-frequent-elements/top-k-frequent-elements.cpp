class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        int n=nums.size();
        for(int i=0;i<n;i++){
            mp[nums[i]]++;

        }
        vector<pair<int, int>> arr(mp.begin(), mp.end());
       sort(arr.begin(), arr.end(), [](auto a, auto b) {
    return a.second > b.second;
});
vector<int> result;

for (int i = 0; i < k; i++) {
    result.push_back(arr[i].first);
}

return result;

        
    }
};
