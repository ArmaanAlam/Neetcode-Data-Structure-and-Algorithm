class Solution:
    def isValid(self, s: str) -> bool:

        st = []

        for char in s:

            if char == "[" or char == "(" or char == "{":
                st.append(char)
            else:
                if not st:
                    return False
                
                temp = st[-1]

                if (temp == "(" and char != ")") or (temp == "[" and char != "]") or (temp == "{" and char != "}"):
                    return False
                
                st.pop()
        

        return not st

        
        