
from collections import deque

class Solution:
    def minPushBox(self, grid: List[List[str]]) -> int:
        m, n = len(grid), len(grid[0])
        N = m * n

        box = player = target = -1

        for i in range(m):
            for j in range(n):
                pos = i * n + j

                if grid[i][j] == 'B':
                    box = pos
                elif grid[i][j] == 'S':
                    player = pos
                elif grid[i][j] == 'T':
                    target = pos

        dist = [float('inf')] * (N * N)
        start = box * N + player

        dist[start] = 0
        dq = deque([(start, 0)])

        directions = [(0, 1), (0, -1), (1, 0), (-1, 0)]

        while dq:
            state, d = dq.popleft()

            if dist[state] != d:
                continue

            b, p = divmod(state, N)

            if b == target:
                return d

            br, bc = divmod(b, n)
            pr, pc = divmod(p, n)

            for dr, dc in directions:
                nr, nc = pr + dr, pc + dc

                if not (0 <= nr < m and 0 <= nc < n):
                    continue

                if grid[nr][nc] == '#':
                    continue

                np = nr * n + nc
                nb = b
                cost = 0

                if np == b:
                    nbr, nbc = br + dr, bc + dc

                    if not (0 <= nbr < m and 0 <= nbc < n):
                        continue

                    if grid[nbr][nbc] == '#':
                        continue

                    nb = nbr * n + nbc
                    cost = 1

                next_state = nb * N + np
                nd = d + cost

                if nd < dist[next_state]:
                    dist[next_state] = nd

                    if cost == 0:
                        dq.appendleft((next_state, nd))
                    else:
                        dq.append((next_state, nd))

        return -1
