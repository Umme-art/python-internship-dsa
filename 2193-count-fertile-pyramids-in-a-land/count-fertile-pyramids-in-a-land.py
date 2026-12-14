class Solution:
    def countPyramids(self, grid: list[list[int]]) -> int:
        w = len(grid[0]) + 1
        digits = bytes.maketrans(b'\0\1', b'01')

        def count(G: list[list[int]]) -> int:
            land = int(b'0'.join(bytes(row).translate(digits) for row in G), 2)

            ans, prv = 0, land
            while prv:
                above = prv >> w
                cur = land & (above << 1) & above & (above >> 1)
                ans += cur.bit_count()
                prv = cur

            return ans

        return count(grid) + count(grid[::-1])
        