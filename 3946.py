class Solution:
    def maximumSaleItems(self, items: list[list[int]], budget: int) -> int:
        n = len(items)
        
        # Step 1: Count free copies gained when buying item i for the first time
        bonus = [0] * n
        for i in range(n):
            for j in range(n):
                if i != j and items[j][0] % items[i][0] == 0:
                    bonus[i] += 1
                    
        # Step 2: 0/1 Knapsack for the first copy of each item
        dp = [0] * (budget + 1)
        min_price = float('inf')
        
        for i in range(n):
            price = items[i][1]
            min_price = min(min_price, price)
            gain = 1 + bonus[i]
            for b in range(budget, price - 1, -1):
                dp[b] = max(dp[b], dp[b - price] + gain)
                
        # Step 3: Spend any leftover budget on the cheapest item
        ans = 0
        for b in range(budget + 1):
            extra_copies = (budget - b) // min_price
            ans = max(ans, dp[b] + extra_copies)
            
        return ans
