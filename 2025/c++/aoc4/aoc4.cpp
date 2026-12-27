#include <iostream>
#include <fstream>
#include <vector>

int removeRolls(std::vector<std::vector<char>> *data)
{
    int count = 0;
    int dataHeigh = (*data).size();
    int dataLength = (*data).at(0).size();
    int countNeighbours = 0;

    for (int i = 0; i < dataHeigh; i++)
    {
        for (int j = 0; j < dataLength; j++)
        {
            if ((*data).at(i).at(j) == '@')
            {
                countNeighbours = 0;
                if (j < dataLength - 1 && ((*data).at(i).at(j + 1) == '@' || (*data).at(i).at(j + 1) == 'x'))
                {
                    countNeighbours++;
                }
                if (j > 0 && ((*data).at(i).at(j - 1) == '@' || (*data).at(i).at(j - 1) == 'x'))
                {
                    countNeighbours++;
                }
                if (i > 0 && j < dataLength - 1 && ((*data).at(i - 1).at(j + 1) == '@' || (*data).at(i - 1).at(j + 1) == 'x'))
                {
                    countNeighbours++;
                }
                if (i > 0 && ((*data).at(i - 1).at(j) == '@' || (*data).at(i - 1).at(j) == 'x'))
                {
                    countNeighbours++;
                }
                if (i > 0 && j > 0 && ((*data).at(i - 1).at(j - 1) == '@' || (*data).at(i - 1).at(j - 1) == 'x'))
                {
                    countNeighbours++;
                }
                if (i < dataHeigh - 1 && j < dataLength - 1 && ((*data).at(i + 1).at(j + 1) == '@' || (*data).at(i + 1).at(j + 1) == 'x'))
                {
                    countNeighbours++;
                }
                if (i < dataHeigh - 1 && ((*data).at(i + 1).at(j) == '@' || (*data).at(i + 1).at(j) == 'x'))
                {
                    countNeighbours++;
                }
                if (i < dataHeigh - 1 && j > 0 && ((*data).at(i + 1).at(j - 1) == '@' || (*data).at(i + 1).at(j - 1) == 'x'))
                {
                    countNeighbours++;
                }
                if (countNeighbours < 4)
                {
                    (*data).at(i).at(j) = 'x';
                    count++;
                }
            }
            // std::cout << data.at(i).at(j);
        }
        // std::cout << "\n";
    }

    for (int i = 0; i < dataHeigh; i++)
    {
        for (int j = 0; j < dataLength; j++)
        {
            if ((*data).at(i).at(j) == 'x')
            {
                (*data).at(i).at(j) = '.';
            }
        }
    }
    // std::cout << count << std::endl;
    return count;
}

int main()
{
    std::string filename = "aoc4_data.txt";
    std::ifstream file(filename);

    if (!file)
    {
        std::cout << "Failed to open file for reading." << std::endl;
        return 1;
    }

    long count = 0;
    long additionalCount = 1;
    std::string line;
    std::vector<std::vector<char>> data;
    while (file >> line)
    {
        std::vector<char> row(line.begin(), line.end());
        data.push_back(row);
    }

    while (additionalCount > 0)
    {
        additionalCount = removeRolls(&data);
        count = count + additionalCount;
    }

    std::cout << "Answer : " << count << std::endl;

    return 0;
}