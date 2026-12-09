class Solution:
    def solve(self, board: List[List[str]]) -> None:
        if not board:
            return 
        m = len(board)
        n = len(board[0])
        def dfs(board, i, j):
            if i < 0 or i >= m or j < 0 or j >= n or board[i][j] != "O":
                return 
            if board[i][j] == "O":
                board[i][j] = "C"
            dfs(board, i - 1, j)
            dfs(board, i + 1, j)
            dfs(board, i, j - 1)
            dfs(board, i, j + 1)

        # left and right boundry
        for i in range(m):
            dfs(board, i, 0)
            dfs(board, i, n - 1)

        # upper and bottom boundary
        for j in range(n):
            dfs(board, 0, j)
            dfs(board, m - 1, j)

        for i in range(m):
            for j in range(n):
                if board[i][j] == "O":
                    board[i][j] = "X"
                elif board[i][j] == "C":
                    board[i][j] = "O"

            


            

        
        