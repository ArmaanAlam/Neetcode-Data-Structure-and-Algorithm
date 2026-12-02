class Solution:

    def getMin(self, weights, mid):

        cnt = 1
        currWeight = 0

        for weight in weights:
            currWeight += weight

            if currWeight > mid:
                cnt += 1
                currWeight = weight

        return cnt

    def shipWithinDays(self, weights: List[int], days: int) -> int:

        left = max(weights)
        right = sum(weights)
        ans = right

        while left <= right:

            mid = left + (right - left) // 2

            minWeight = self.getMin(weights, mid)

            if minWeight <= days:
                ans = mid
                right = mid - 1
            else:
                left = mid + 1

        return ans