#include <iostream>
#include "sales.hpp"
#include <string>
#include <iomanip>

//----------------------------------------------------------------------------
// Title: Programming Assignment 2
//
// Author: Sean Simcox
//
// Date: 10/02/2024
//
// Course & Section: CSC 263-301
//
// Description: Calculates and displays the sales information for 4 divisions
// over 4 quarters, including totals and highest/lowest sales.
//----------------------------------------------------------------------------

//Pseudocode
// 1. Initialize a 2D array for sales data
// 2. Prompt the user to enter sales data for each division and quarter
// 3. Calculate row and column totals dynamically
// 4. Display the sales table with proper formatting
// 5. Calculate and display the highest and lowest sales values with their
//    respective locations
// 6. Return success status

int main()
{
    double sales[ROWS][COLS] = {0};
    std::string divisions[] = {"North", "South", "East", "West"};

    // Read all sales data into the array
    std::cout << "Enter sales data for each division and quarter:\n";
    for (int i = 0; i < ROWS -1; ++i)
    {
        for (int j = 0; j < COLS -1; ++j)
        {
            std::cout << "Sales for " << divisions[i] << " division, quarter " << (j + 1) << ": ";
            std::cin >> sales[i][j];
            sales[i][COLS -1] += sales[i][j];
            sales[ROWS -1][j] += sales[i][j];
        }

        sales[ROWS - 1][COLS -1] += sales[i][COLS -1];
    }

    // Output the sales table
    std::cout << "\nSales Table:\n";
    std::cout << std::setw(32) << "Quarter 1" << std::setw(15) << "Quarter 2" << std::setw(15) << "Quarter 3" << std::setw(15) << "Quarter 4" << std::setw(20) << "Division Total\n";
    for (int i = 0; i < ROWS; ++i)
    {
        if (i < ROWS -1)
        {
            std::cout << std::setw(15) << divisions[i];
        }
        else
        {
            std::cout << std::setw(15) << "Quarter Total";
        }

        for (int j = 0; j < COLS; ++j)
        {
            std::cout << std::setw(15) << sales[i][j];
        }

        std::cout << "\n";
    }

    int highRow, highCol, lowRow, lowCol;
    double highest = GetHighest(sales, highRow, highCol);
    double lowest = GetLowest(sales, lowRow, lowCol);

    std::cout << "\nThe highest sales value is " << highest << " in " << divisions[highRow] << " division, quarter " << (highCol +1) << "\n";
    std::cout << "The lowest sales value is " << lowest << " in " << divisions[lowRow] << " division, quarter " << (lowCol +1) << "\n";

    return 0;
}
