
class Solution:
    def toggleLightBulbs(self, bulbs: List[int]) -> List[int]:
        st = set()

        for b in bulbs:
            if b in st:
                st.remove(b)
            else:
                st.add(b)

        return sorted(st)
