
class Solution:
    def maximumSaleItems(self, items: List[List[int]], budget: int) -> int:

        n = len(items)

        # Step 1: Count frequency of every factor
        freq = [0] * (n + 1)

        min_price = float('inf')

        for factor, price in items:
            freq[factor] += 1
            min_price = min(min_price, price)

        # Step 2: Count how many factors are multiples
        multiples = [0] * (n + 1)

        for i in range(1, n + 1):
            for j in range(i, n + 1, i):
                multiples[i] += freq[j]

        # Step 3: Find useful double-value purchases
        candidates = []

        for factor, price in items:

            free_items = multiples[factor] - 1

            if free_items > 0 and price < 2 * min_price:
                candidates.append((price, free_items))

        # Step 4: Buy cheapest double-value opportunities first
        candidates.sort()

        ans = 0

        for price, count in candidates:

            if budget < price:
                break

            buy = min(count, budget // price)

            ans += buy * 2
            budget -= buy * price

        # Step 5: Spend remaining budget on cheapest item
        ans += budget // min_price

        return ans
