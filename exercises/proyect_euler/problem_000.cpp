#include <iostream>

/*
Login problem, but I didn't save the prompt.
*/

int main()
{
    long long total = 0;
    for (long long i = 0; i < 712000; i++)
    {
        if (i % 2 != 0) 
        {
            total += (i * i);
        }
    }
    std::cout << "The total is " << total << std::endl;
}