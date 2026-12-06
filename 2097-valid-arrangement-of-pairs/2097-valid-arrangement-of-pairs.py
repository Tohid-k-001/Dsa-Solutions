from collections import defaultdict, Counter

class Solution:
    def validArrangement(self, pairs: list[list[int]]) -> list[list[int]]:
        graph = defaultdict(list)
        in_degree = Counter()
        out_degree = Counter()

        # 1. Build directed graph and record degrees
        for u, v in pairs:
            graph[u].append(v)
            out_degree[u] += 1
            in_degree[v] += 1

        # 2. Find the starting node for the Eulerian path
        start_node = pairs[0][0]
        for node in out_degree:
            if out_degree[node] - in_degree[node] == 1:
                start_node = node
                break

        # 3. Iterative DFS (Hierholzer's Algorithm) to avoid recursion limit issues
        path = []
        stack = [start_node]
        
        while stack:
            curr = stack[-1]
            if graph[curr]:
                next_node = graph[curr].pop()
                stack.append(next_node)
            else:
                path.append(stack.pop())

        # 4. Reverse node path and reconstruct pairs
        path.reverse()
        return [[path[i], path[i + 1]] for i in range(len(path) - 1)]
