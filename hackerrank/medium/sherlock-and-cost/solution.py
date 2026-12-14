#!/bin/python3

import math
import os
import random
import re
import sys

#
# Complete the 'cost' function below.
#
# The function is expected to return an INTEGER.
# The function accepts INTEGER_ARRAY B as parameter.
#

def cost(B):
    low = 0
    high = 0

    for i in range(1, len(B)):
        prev_low = low
        prev_high = high

        low = max(
            prev_low,
            prev_high + abs(B[i-1] - 1)
        )

        high = max(
            prev_low + abs(B[i] - 1),
            prev_high + abs(B[i] - B[i-1])
        )

    return max(low, high)

if __name__ == '__main__':
    fptr = open(os.environ['OUTPUT_PATH'], 'w')

    t = int(input().strip())

    for t_itr in range(t):
        n = int(input().strip())

        B = list(map(int, input().rstrip().split()))

        result = cost(B)

        fptr.write(str(result) + '\n')

    fptr.close()
