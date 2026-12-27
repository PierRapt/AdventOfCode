#include <iostream>
#include <fstream>

long processRange(long rmin, long rmax, long count)
{
    for (long val = rmin; val <= rmax; val++)
    {
        std::string sval = std::to_string(val);
        long length = sval.length();
        for (int i = 1; i <= length / 2; i++)
        {
            if (length % i == 0)
            {
                std::string pattern = sval.substr(0, i);
                bool isInvalid = false;
                for (int j = i; j < length; j = j + i)
                {
                    if (sval.substr(j, i) == pattern)
                    {
                        isInvalid = true;
                    }
                    else
                    {
                        isInvalid = false;
                        break;
                    }
                }

                if (isInvalid)
                {
                    count = count + val;
                    break;
                }
            }
        }
    }

    return count;
}

int main()
{
    std::string filename = "aoc2_data.txt";
    std::ifstream file(filename);

    if (!file)
    {
        std::cout << "Failed to open file for reading." << std::endl;
        return 1;
    }

    char ch;
    std::string smin = "";
    std::string smax = "";
    long rmin;
    long rmax;
    long count = 0;
    std::string *range = &smin;
    while (file.get(ch))
    {
        if (ch == ',')
        {
            rmin = std::stol(smin.substr(0, 50));
            rmax = std::stol(smax.substr(0, 50));

            smin = "";
            smax = "";
            range = &smin;

            count = processRange(rmin, rmax, count);
        }
        else if (ch == '-')
        {
            range = &smax;
        }
        else if ('0' <= ch && ch <= '9')
        {
            *range = *range + ch;
        }
    }

    rmin = std::stol(smin.substr(0, 50));
    rmax = std::stol(smax.substr(0, 50));
    count = processRange(rmin, rmax, count);

    std::cout << "Answer : " << count << std::endl;

    return 0;
}