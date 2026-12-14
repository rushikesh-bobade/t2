#include <bits/stdc++.h>
using namespace std;

class NStack
{
    int *arr;
    int *top;
    int *next;

    int n, s;
    int freeSpot;

public:

    // Initialize your data structure.
    NStack(int N, int S)
    {
        n = N;
        s = S;

        arr = new int[s];
        top = new int[n];
        next = new int[s];

        // Initially all stacks are empty
        for (int i = 0; i < n; i++)
        {
            top[i] = -1;
        }

        // Link all free spaces
        for (int i = 0; i < s - 1; i++)
        {
            next[i] = i + 1;
        }

        next[s - 1] = -1;

        freeSpot = 0;
    }

    // Push operation
    bool push(int x, int m)
    {
        // Check if space is available
        if (freeSpot == -1)
        {
            return false;
        }

        // Get free index
        int index = freeSpot;

        // Update freeSpot
        freeSpot = next[index];

        // Insert element
        arr[index] = x;

        // Link new element to previous top
        next[index] = top[m - 1];

        // Update stack top
        top[m - 1] = index;

        return true;
    }

    // Pop operation
    int pop(int m)
    {
        // Check if stack is empty
        if (top[m - 1] == -1)
        {
            return -1;
        }

        // Get top index
        int index = top[m - 1];

        // Update stack top
        top[m - 1] = next[index];

        // Add index back to free list
        next[index] = freeSpot;
        freeSpot = index;

        return arr[index];
    }
};