class Solution:
    def canMakeSubsequence(self, s: str, t: str) -> bool:
        n, m = len(s), len(t)

        # Check if s is already a subsequence of t
        j = 0
        for ch in s:
            while j < m and t[j] != ch:
                j += 1
            if j == m:
                break
            j += 1
        else:
            return True

        # pref[i]: smallest index in t after matching s[:i]
        pref = [m + 1] * n
        j = 0
        for i in range(n):
            pref[i] = j
            while j < m and t[j] != s[i]:
                j += 1
            if j == m:
                break
            j += 1

        # suff[i]: largest index in t before matching s[i+1:] from the right
        suff = [-1] * n
        k = m - 1
        for i in range(n - 1, -1, -1):
            suff[i] = k
            while k >= 0 and t[k] != s[i]:
                k -= 1
            if k < 0:
                break
            k -= 1

        # Check if any index i has a valid slot in t for replacement
        for i in range(n):
            if pref[i] <= suff[i]:
                return True

        return False
