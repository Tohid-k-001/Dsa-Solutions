# The isBadVersion API is already defined for you.
# @param version, an integer
# @return a bool
# def isBadVersion(version):

class Solution(object):
    def firstBadVersion(self, n):
        right = n
        left = 1

        while left < right:
            mid = left +( right - left) // 2
            if isBadVersion(mid) :
                right = mid
            else :
                left = mid + 1

        return left

        