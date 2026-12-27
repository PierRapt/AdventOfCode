#include <iostream>
#include <fstream>

long getMaxVal(std::string list, long num, int max)
{
    int val;
    int place;
    val = 0;
    place = -1;
    int length = list.length();
    int size = num == 0 ? 0 : std::to_string(num).length();
    for (long i = 0; i <= length - max + size; i++)
    {
        if (val < std::stoi(list.substr(i, 1)))
        {
            val = std::stoi(list.substr(i, 1));
            place = i;
        }
    }
    num = num * 10 + val;
    if (size + 1 >= max)
    {
        return num;
    }
    else
    {
        return getMaxVal(list.substr(place + 1, length), num, max);
    }
}

int main()
{
    std::string filename = "aoc3_data.txt";
    std::ifstream file(filename);

    if (!file)
    {
        std::cout << "Failed to open file for reading." << std::endl;
        return 1;
    }

    std::string word;
    long long count = 0;
    while (file >> word)
    {
        long val = getMaxVal(word, 0, 12);
        count = count + val;
    }

    std::cout << "Answer : " << count << std::endl;
    return 0;
}