#include <iostream>
#include <vector>

/*
Start with any positive integer and apply this rule repeatedly:
if it is even, halve it; if it is odd, triple it and add one.
The chain stops when it reaches 1.
For example, starting at 13 gives a chain of 10 terms:
13, 40, 20, 10, 5, 16, 8, 4, 2, 1
Find the starting number below one million that produces the
longest chain. Later terms may go above one million.

Link: https://projecteuler.net/problem=14

Solution:
I use a for loop from 2 to 999,999, since a chain starting at 1 can
never be the longest. For each number, I copy i into n so that I don't
modify the loop variable, and I add n to the current sequence.
Then a while loop applies the rules to n until it reaches 1. If the
current sequence is longer than the longest one so far, I save the
starting number and the sequence.
*/

const int MAX = 999999;

int main()
{
    int answer = 0;
    std::vector<long long> max_secuence;
    for (int i = 2; i <= MAX; i++)
    {
        long long n = i;
        std::vector<long long> current_secuence;
        current_secuence.push_back(n);
        while (n > 1)
        {
            if (n % 2 == 0)
            {
                n = n / 2;
            }
            else
            {
                n = (3 * n) + 1;
            }
            current_secuence.push_back(n);
        }
        if (current_secuence.size() > max_secuence.size())
        {
            answer = i;
            max_secuence = current_secuence;
        }
    }
    std::cout << "The answer is " << answer << std::endl;
}