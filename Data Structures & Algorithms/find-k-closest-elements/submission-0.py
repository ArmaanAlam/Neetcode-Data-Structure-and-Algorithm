class Solution:
    def findClosestElements(self, arr: List[int], k: int, x: int) -> List[int]:
        
        right = len(arr)-1
        left = 0

        while right - left + 1 > k:

            if x - arr[left] <= arr[right] - x:
                right -= 1
            else:
                left += 1
        
        return arr[left : right + 1]