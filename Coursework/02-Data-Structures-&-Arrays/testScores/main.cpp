#include <iostream>
#include "TestScores.hpp"
#include <memory>

//----------------------------------------------------------------------------
// Title: Programming Assignment 2
//
// Author: Sean Simcox
//
// Date: 10/02/2024
//
// Course & Section: CSC 263-301
//
// Description: This program collects, displays, and averages test scores
//              entered by the user. It ensures only valid scores are entered
//              and handles all processing.
//
//----------------------------------------------------------------------------
// Data Requirements:
//
// Input Variables:
//   - numberOfScores: The number of test scores the user wants to enter (non-negative)
//   - scores[]: The array of test scores (non-negative)
//
// Output Variables:
//   - List of all test scores
//   - Average test score
//
// Additional Variables:
//   - sum (for calculating average)
//
// Formulas:
//   - Average = sum of all test scores / number of test scores
//----------------------------------------------------------------------------

int main()
{
    ProcessScores();
    return 0;
}
