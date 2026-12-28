from collections import defaultdict
from typing import List


class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        n = len(nums)
        freq = defaultdict(int)

        for x in nums:
            freq[x] += 1

        bucket = [[] for _ in range(n + 1)]

        for num, count in freq.items():
            bucket[count].append(num)

        result = []

        for i in range(n, 0, -1):
            for x in bucket[i]:
                result.append(x)

                if len(result) == k:
                    return result

        return result
