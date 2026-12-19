#include <iostream>
#include <string>

/*
Largest Product in a Series
Problem 8
The four adjacent digits in the 1000-digit number that have the greatest product are
9 x 9 x 8 x 9 = 5832.
(the 1000-digit number is stored in the variable "number" below)
Find the thirteen adjacent digits in the 1000-digit number that have the greatest
product. What is the value of this product?

Link: https://projecteuler.net/problem=8

Solution:
The program slides a window of 13 consecutive digits across the number, one position
at a time. The loop variable i is the starting position of each window, and it runs
while i + 12 is still inside the number, which gives 988 windows. For each window, the
function get_product multiplies its digits and returns the result. If that product is
greater than max_product, it becomes the new maximum. After the last window, max_product
holds the answer.
*/

long long get_product(const std::string& str);

int main()
{
    const int window = 13;
    long long max_product = 0;
    std::string number =
        "7316717653133062491922511967442657474235534919493496983520312774506326239578318016984801869478851843"
        "8586156078911294949545950173795833195285320880551112540698747158523863050715693290963295227443043557"
        "6689664895044524452316173185640309871112172238311362229893423380308135336276614282806444486645238749"
        "3035890729629049156044077239071381051585930796086670172427121883998797908792274921901699720888093776"
        "6572733300105336788122023542180975125454059475224352584907711670556013604839586446706324415722155397"
        "5369781797784617406495514929086256932197846862248283972241375657056057490261407972968652414535100474"
        "8216637048440319989000889524345065854122758866688116427171479924442928230863465674813919123162824586"
        "1786645835912456652947654568284891288314260769004224219022671055626321111109370544217506941658960408"
        "0719840385096245544436298123098787992724428490918884580156166097919133875499200524063689912560717606"
        "0588611646710940507754100225698315520005593572972571636269561882670428252483600823257530420752963450";
    for (size_t i = 0; i + (window - 1) <  number.size(); i++)
    {  
        const long long current_product = get_product(number.substr(i, window)); 
        if (current_product > max_product)
        {
            max_product = current_product;
        }
    }
    std::cout << "The answer is " << max_product << std::endl;
}

long long get_product(const std::string& str)
{
    long long product = 1;
    for (size_t i = 0; i < str.size(); i++)
    {
        product *= str[i] - '0';
    }
    return product;
}