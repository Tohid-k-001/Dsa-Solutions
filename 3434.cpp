#include <vector>
#include <unordered_map>

using namespace std;

class Solution {
public:
    int smallestUniqueSubarray(vector<int>& nums) {
        int n = nums.size();

        const unsigned long long MOD = (1ULL << 61) - 1;
        const unsigned long long BASE = 100003ULL;

        auto mul = [&](unsigned long long a, unsigned long long b) -> unsigned long long {
            return (__uint128_t)a * b % MOD;
        };

  
        vector<unsigned long long> pref(n + 1, 0);
        vector<unsigned long long> power(n + 1, 1);

        for (int i = 0; i < n; ++i) {
            pref[i + 1] = (mul(pref[i], BASE) + nums[i]) % MOD;
            power[i + 1] = mul(power[i], BASE);
        }
        auto hasUnique = [&](int len) -> bool {
            unordered_map<unsigned long long, int> freq;
            freq.reserve(n - len + 1);

            for (int i = len; i <= n; ++i) {

                unsigned long long subHash = (pref[i] + MOD - mul(pref[i - len], power[len])) % MOD;
                freq[subHash]++;
            }

            for (const auto& [hashVal, count] : freq) {
                if (count == 1) {
                    return true;
                }
            }
            return false;
        };


        int low = 1, high = n;
        int ans = n;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (hasUnique(mid)) {
                ans = mid;     
                high = mid - 1;
            } else {
                low = mid + 1;  
            }
        }

        return ans;
    }
};
