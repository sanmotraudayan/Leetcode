
class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {

        int n = items.size();
        int maxFactor = 0;
        int minPrice = INT_MAX;

        for(auto &x : items) {
            maxFactor = max(maxFactor, x[0]);
            minPrice = min(minPrice, x[1]);
        }

        vector<int> freq(maxFactor + 1, 0);

        for(auto &x : items) {
            freq[x[0]]++;
        }

        vector<int> gain(maxFactor + 1, 0);

        for(int i = 1; i <= maxFactor; i++) {
            for(int j = i; j <= maxFactor; j += i) {
                gain[i] += freq[j];
            }
            gain[i]--;
        }

        vector<pair<int, long long>> v;

        for(auto &x : items) {
            int factor = x[0];
            int price = x[1];

            if(gain[factor] > 0 && price < 2 * minPrice) {
                v.push_back({price, gain[factor]});
            }
        }

        sort(v.begin(), v.end());

        long long rem = budget;
        long long ans = 0;

        for(auto &x : v) {

            long long price = x.first;
            long long cnt = x.second;

            long long take = min(cnt, rem / price);

            ans += 2 * take;
            rem -= take * price;
        }

        ans += rem / minPrice;
        return (int)ans;
    }
};
