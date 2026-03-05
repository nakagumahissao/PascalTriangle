// PascalTriangle.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
import std;

#include <cassert>

auto CreateRow(const std::vector<unsigned int>& vLast)
{
    std::vector<unsigned int> newRow{ 1 };

    if (vLast.size() > 1)
    {
        for (int r = 1; r < vLast.size(); ++r)
        {
            newRow.emplace_back(vLast[r - 1] + vLast[r]);
        }
    }

    newRow.emplace_back(1);

    return newRow;
}

auto PascalTriangle(unsigned int rows)
{
    std::vector<std::vector<unsigned int>> vRows{  };

    if (rows == 0)
    {
        return vRows;
    }

    // Generates the Pascal Triangle
    // The first row
    std::vector<unsigned int> vRow{ 1 };
    vRows = { vRow };

    for (int i = 1; i < rows; ++i)
    {
        std::vector<unsigned int> vNewRow = CreateRow(vRows[i - 1]);
        vRows.emplace_back(vNewRow);
    }

    return vRows;
}

int main()
{
    int Qty = 0;

    while (Qty <= 0)
    {
        system("cls");
        std::print("Quantity: ");
        std::cin >> Qty;
    }

    unsigned int q = 0;
    q = (unsigned int)Qty;

    system("cls");

    std::print("\n\nPascal's Triangle\n\n");

    std::vector<std::vector<unsigned int>> vResult = PascalTriangle(q);

    std::vector<std::string> vRows{};

    for (std::vector<unsigned int> vRow : vResult)
    {
        std::string str{ "" };

        for (unsigned int r : vRow)
        {
            str += std::format("{: ^{}}", r, 6);
            //std:: cout << std::format("{: ^{}}", r, 6);
        }        

        // std::print("\n");

        vRows.emplace_back(str);
    }

    for (std::string s : vRows)
    {
        unsigned int SpaceCount = (unsigned int) ((vRows[vRows.size() - 1].length() - s.length()) / 2);
        std::string spaces(SpaceCount, ' ');

        print("{}{}\n", spaces, s);
    }

}