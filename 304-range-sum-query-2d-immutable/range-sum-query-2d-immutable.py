class NumMatrix:
    def __init__(self, matrix: list[list[int]]):
        n = len(matrix)
        if n == 0:
            self.ps = []
            return
        m = len(matrix[0])
        self.ps = [[0]*(m+1) for _ in range(n)]
        for i in range(n):
            row_ps = self.ps[i]
            for j in range(m):
                row_ps[j+1] = row_ps[j] + matrix[i][j]

    def sumRegion(self, row1: int, col1: int, row2: int, col2: int) -> int:
        ans = 0
        for r in range(row1, row2+1):
            ans += self.ps[r][col2+1] - self.ps[r][col1]
        return ans