#include <iostream>
#include <fstream>
#include <math.h>

int main()
{
    int pos = 50;
    int const MAX_POS = 100;
    int rotation;
    int count = 0;
    std::string filename = "aoc1_data.txt";
    std::ifstream file(filename);

    if (!file)
    {
        std::cout << "Failed to open file for reading." << std::endl;
        return 1;
    }
    std::string word;
    while (file >> word)
    {
        rotation = std::stoi(word.substr(1, 10));
        rotation = word.substr(0, 1) == "R" ? rotation : -rotation;

        std::cout << "Rotation : " << rotation << std::endl;
        pos = pos + rotation;

        if (pos != pos % 100 && pos != 0)
        {
            count = count + abs(floor(pos / 100));
            std::cout << "Adding : " << abs(floor(pos / 100)) << std::endl;
        }

        if (pos == 0)
        {
            count++;
            std::cout << "Adding 1" << std::endl;
        }

        if (pos < 0)
        {
            if (pos - rotation != 0)
            {
                count++;
                std::cout << "Adding 1" << std::endl;
            }
        }
        pos = pos % 100;
        if (pos < 0){
            pos = MAX_POS + pos;
        }
        std::cout << "Position : " << pos << std::endl;
        std::cout << std::endl;
    }
    std::cout << "Code : " << count << std::endl;

    return 0;
}