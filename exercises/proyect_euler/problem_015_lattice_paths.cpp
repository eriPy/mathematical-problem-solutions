#include <iostream>

/*
You are at the top-left corner of a grid and may only move
right or down. In a 2x2 grid there are exactly 6 different
routes to the bottom-right corner.
Find how many such routes exist in a 20x20 grid.

Link: https://projecteuler.net/problem=15

Solution:
This problem can be solved with the binomial coefficient, but the
factorials in the formula are too large even for a long long.
So I use a single for loop: i goes from size + 1 to twice the size,
while j goes from 1 to size. On each iteration, I multiply the result
by i and then divide it by j.
*/

const int SIZE = 20;

long long binomial_theorem(int r);

int main()
{
    std::cout << "The answer is " << binomial_theorem(SIZE) << std::endl;
}

long long binomial_theorem(int r)
{
    int k = r * 2;
    long long value = 1;
    for (int i = r + 1, j = 1; i <= k; i++, j++)
    {
        value *= i;
        value /= j;
    }
    return value;
}