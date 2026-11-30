
class Solution:
    def pathsWithMaxScore(self, board: List[str]) -> List[int]:

        MOD = 10**9 + 7
        n = len(board)

        # dp[i][j] = [maximum score, number of ways]
        dp = [[[0, 0] for _ in range(n)] for _ in range(n)]

        # Starting position
        dp[n-1][n-1] = [0, 1]

        # Traverse from bottom-right to top-left
        for i in range(n-1, -1, -1):
            for j in range(n-1, -1, -1):

                if board[i][j] == 'X':
                    continue

                if board[i][j] == 'S':
                    continue

                best = -1
                ways = 0

                # Possible next positions
                directions = [
                    (i+1, j),     # Down
                    (i, j+1),     # Right
                    (i+1, j+1)    # Diagonal
                ]

                for x, y in directions:

                    if x < n and y < n:

                        score, count = dp[x][y]

                        if count == 0:
                            continue

                        if score > best:
                            best = score
                            ways = count

                        elif score == best:
                            ways = (ways + count) % MOD

                if ways == 0:
                    continue

                value = 0 if board[i][j] == 'E' else int(board[i][j])

                dp[i][j] = [best + value, ways % MOD]

        return dp[0][0] if dp[0][0][1] else [0, 0]
