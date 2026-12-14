# cook your dish here

t = int(input())

for _ in range(t):
    n = int(input())

    diff = [0] * (n + 2)
    L = [0] * (n + 1)
    R = [0] * (n + 1)

    for i in range(1, n + 1):
        L[i], R[i] = map(int, input().split())

        diff[L[i]] += 1
        diff[R[i] + 1] -= 1

    count = 0
    ans = []

    for i in range(1, n + 1):
        count += diff[i]

        if count == n - 1 and not (L[i] <= i <= R[i]):
            ans.append(i)

    print(len(ans))

    for x in ans:
        print(x)