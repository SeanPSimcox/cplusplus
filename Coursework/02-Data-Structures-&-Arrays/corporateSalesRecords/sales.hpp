#ifndef SALES_HPP_INCLUDED
#define SALES_HPP_INCLUDED

const int ROWS = 5;
const int COLS = 5;

//Function prototypes
double GetTotal(double sales[][COLS]);
double GetAverage(double sales[][COLS]);
double GetRowTotal(double sales[][COLS], int row);
double GetColumnTotal(double sales[][COLS], int col);
double GetHighest(double sales[][COLS], int &highRow, int &highCol);
double GetLowest(double sales[][COLS], int &lowRow, int &lowCol);

#endif // SALES_HPP_INCLUDED
