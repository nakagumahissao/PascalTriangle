// PascalTriangle.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
import std;

auto CreateRow(const std::vector<int>& vLast)
{
    std::vector<int> newRow{ 1 };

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

auto PascalTriangle(int rows)
{
    // Generates the Pascal Triangle
    // The first row
    std::vector<int> vRow{ 1 };
    std::vector<std::vector<int>> vRows{ vRow };

    for (int i = 1; i < rows; ++i)
    {
        std::vector<int> vNewRow = CreateRow(vRows[i - 1]);
        vRows.emplace_back(vNewRow);
    }

    return vRows;
}

int main()
{
    std::print("Quantity: ");

    int Qty = 0;
    std::cin >> Qty;
    std::print("\n\nPascal's Triangle\n\n");

    std::vector<std::vector<int>> vResult = PascalTriangle(Qty);

    for (std::vector<int> vRow : vResult)
    {
        for (int r : vRow)
        {
            std::print("{} ", r);
        }        

        std::print("\n");
    }
}