#include <iostream>

/*
A triangle number is the running total of the natural numbers,
so the n-th one equals 1 + 2 + ... + n. The sequence begins
1, 3, 6, 10, 15, 21, 28, ...
If we count the divisors of each term, 28 is the first one with
more than five of them: 1, 2, 4, 7, 14 and 28.
Find the first triangle number with more than 500 divisors.

Link: https://projecteuler.net/problem=12

Solution:
I wrote a "divisors" function to count how many divisors a number has.
The program uses a while loop that ends once an answer is found.
A counter n increases by 1 on each iteration. In each one, I calculate
the triangle number and pass it to "divisors".
The function only checks values up to the square root of the number
(while i * i <= x). Number theory tells us that divisors come in pairs,
so this finds half of them; the rest are their complements. Therefore,
I multiply the result by 2. The first triangle number where this value
is greater than 500 is the answer.
*/

const int DESIRED_DIVISORS = 500;

int divisors(int x);

int main()
{
    int answer = 0;
    int n = 1;
    while (answer == 0)
    {
        const int summary = (n * (n + 1)) / 2;
        const int total = divisors(summary);
        if (total * 2 >= DESIRED_DIVISORS)
        {
            answer = summary;
        }
        n++;
    }
    std::cout << "The answer is " << answer << std::endl;
}

int divisors(int x)
{
    int n = 1;
    for (int i = 2; i * i <= x; i++)
    {
        if (x % i == 0)
        {
            n++;
        }
    }
    return n;
}