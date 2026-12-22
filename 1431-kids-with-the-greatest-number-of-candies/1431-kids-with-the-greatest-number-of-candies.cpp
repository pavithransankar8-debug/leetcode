class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        vector<bool> ans;
        ans.reserve(candies.size());

        int maxCandies = *max_element(candies.begin(), candies.end());
        for (int candy : candies) {
            ans.push_back(candy + extraCandies >= maxCandies);
        }
        return ans;
    }
};