#include "sales.hpp"
#include <iostream>

// Description: Gets the total of the sales excluding totals in the last column and last row
double GetTotal(double sales[][COLS])
{
    double total = 0;

    for (int i = 0; i < ROWS -1; ++i)
    {
        for (int j = 0; j < COLS -1; ++j)
        {
            total += sales[i][j];
        }
    }
    return total;
}

// Description: Returns the average of all the values in the sales array excluding totals
double GetAverage(double sales[][COLS])
{
    return GetTotal(sales) / ((ROWS -1) * (COLS -1));
}

// Description: Returns the total for the specified row
double GetRowTotal(double sales[][COLS], int row)
{
    double total = 0;

    for (int j = 0; j < COLS -1; ++j)
    {
        total += sales[row][j];
    }

    return total;
}

// Description: Returns the total for the specified column
double GetColumnTotal(double sales[][COLS], int col)
{
    double total = 0;

    for (int i = 0; i < ROWS -1; ++i)
    {
        total += sales[i][col];
    }

    return total;
}

// Description: Returns the highest value in the sales array and its location
double GetHighest(double sales[][COLS], int &highRow, int &highCol)
{
    double highest = sales[0][0];
    highRow = 0;
    highCol = 0;

    for (int i = 0; i < ROWS -1; ++i)
    {
        for (int j = 0; j < COLS -1; ++j)
        {
            if (sales[i][j] > highest)
            {
                highest = sales[i][j];
                highRow = i;
                highCol = j;
            }
        }
    }

    return highest;
}

// Description: Returns the lowest value in the sales array and its location
double GetLowest(double sales[][COLS], int &lowRow, int &lowCol)
{
    double lowest = sales[0][0];
    lowRow = 0;
    lowCol = 0;

    for (int i = 0; i < ROWS -1; ++i)
    {
        for (int j = 0; j < COLS -1; ++j)
        {
            if (sales[i][j] < lowest)
            {
                lowest = sales[i][j];
                lowRow = i;
                lowCol = j;
            }
        }
    }

    return lowest;
}
