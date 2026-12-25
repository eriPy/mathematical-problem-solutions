#include <iostream>
#include <fstream>
#include <string>
#include <vector>

/*
You are given one hundred numbers, each with 50 digits.
Add all of them together and find the ten leftmost digits
of the total.

Link: https://projecteuler.net/problem=13

Solution:
I saved the numbers in an external txt file because they are too long
to keep in the code. I read the file and store each line as a string.
Then I use a for loop to add each column, starting from the last digit.
I divide the sum by 10 and keep the result in carry. Since it is an int,
it is 0 when the sum is less than 10.
For every column except the first one, I keep only the remainder of
dividing by 10. For the first column, I keep the whole value. Each value
is inserted at the beginning of the vector.
When the vector has more than 10 elements, I delete the last one so it
does not keep growing. Finally, I join the values into a string and
keep the first 10 characters.
*/

const std::string FILE_NAME = "problems_content/proyect_euler_problem_013.txt";
const int DESIRED_DIGITS = 10;

int main()
{
    std::ifstream file(FILE_NAME);
    if (!file)
    {
        std::cerr << "Failed to get the file: " << FILE_NAME << std::endl;
        return 1;
    }
    std::vector<std::string> numbers;
    std::string line;
    while (std::getline(file, line))
    {
        numbers.push_back(line);
    }
    std::vector<int> sums;
    std::string answer;
    int carry = 0;
    for (int digits = numbers[0].size() - 1; digits >= 0; digits--)
    {
        int sum = 0;
        for (int number = 0; number < numbers.size(); number++)
        {
            sum += numbers[number][digits] - '0';
        }
        int value = sum + carry;
        carry = value / 10;
        if (digits != 0)
        {
            value = value % 10;
        }
        sums.insert(sums.begin(), value);
        if (sums.size() > DESIRED_DIGITS)
        {
            sums.pop_back();
        }
    }
    for (int i = 0; i < DESIRED_DIGITS; i++)
    {
        answer += std::to_string(sums[i]);
    }
    std::cout << "The answer is " << answer.substr(0, DESIRED_DIGITS) << std::endl;
}