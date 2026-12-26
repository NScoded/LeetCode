class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        array<bool, 101> on{};
        for (int x : bulbs)
            on[x] = !on[x];

        vector<int> ans;
        for (int x = 1; x <= 100; ++x)
            if (on[x])
                ans.push_back(x);

        return ans;
    }
};