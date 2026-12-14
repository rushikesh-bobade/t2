def maxSubarraySum(arr, n):
    current_sum = 0
    max_sum = float('-inf')

    for num in arr:
        current_sum = max(num, current_sum + num)
        max_sum = max(max_sum, current_sum)

    return max_sum


n = int(input())
arr = list(map(int, input().split()))

print(maxSubarraySum(arr, n))