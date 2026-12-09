class Solution:
    def canCompleteCircuit(self, gas: List[int], cost: List[int]) -> int:
        tank = 0
        start = 0
        n = len(gas)
        total = 0
        for i in range(n):
            tank += gas[i] - cost[i]
            if tank < 0:
                start = i + 1
                tank = 0
            total += gas[i] - cost[i]
        if total >= 0:
            return start
        else:
            return -1
            
        