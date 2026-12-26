class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> cnt;
        for (int b : bulbs) cnt[b]++;

        vector<int> ans;
        for (auto& [bulb, c] : cnt)
            if (c % 2 == 1) ans.push_back(bulb);

        sort(ans.begin(), ans.end());
        return ans;
    }
};