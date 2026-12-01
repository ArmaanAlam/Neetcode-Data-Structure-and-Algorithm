class Solution:
    def minWindow(self, s: str, t: str) -> str:

        mp1 = {}
        mp2 = {}

        start = 0
        minlen = float('inf')

        # Frequency of characters required from t
        for char in t:
            mp2[char] = mp2.get(char, 0) + 1

        need = len(mp2)
        remain = 0

        left = 0

        for right in range(len(s)):

            char = s[right]
            mp1[char] = mp1.get(char, 0) + 1

            # This character has now become satisfied
            if char in mp2 and mp1[char] == mp2[char]:
                remain += 1

            # Window contains all required characters
            while remain == need:

                # Update minimum
                if right - left + 1 < minlen:
                    minlen = right - left + 1
                    start = left

                # Remove left character
                tempchar = s[left]
                mp1[tempchar] -= 1

                # We lost a required character
                if tempchar in mp2 and mp1[tempchar] < mp2[tempchar]:
                    remain -= 1

                left += 1

        if minlen == float('inf'):
            return ""

        return s[start:start + minlen]