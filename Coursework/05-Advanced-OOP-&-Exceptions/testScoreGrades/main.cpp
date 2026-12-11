#include <iostream>
#include "TestScore.hpp"
#include "NegativeScore.hpp"
#include "TooLargeScore.hpp"
#include "ScoreException.hpp"

//----------------------------------------------------------------------------
// Title: Programming Assignment 10
//
// Author: Sean Simcox
//
// Date: 11/29/2024
//
// Course & Section: CSC 263-301
//
// Description:
// This program defines a template class TestScores to handle and calculate
// the average of test scores. It includes exception handling for scores
// that are either negative or too large. The program demonstrates how to
// create and use the TestScores class, as well as how to catch and handle
// exceptions using custom exception classes NegativeScore and TooLargeScore.
//----------------------------------------------------------------------------
//
//Data Requirements:
//Input Variables
// - double input[NUMS]: Array of double grades
// - int input2[NUMS]: Array of int grades with a negative value
// - int input3[NUMS]: Array of valid int grades
//Output Variables
// - std::cerr: Error messages
// - std::cout: Average scores
//Additional Variables
// - TestScores<double> test: Instance of TestScores with double grades
// - TestScores<int> test2: Instance of TestScores with int grades
// - TestScores<int> test3: Instance of TestScores with valid int grades
//
//Formulas:
// - Average score = sum of grades / number of grades
//----------------------------------------------------------------------------
int main()
{
    try
    {
        double input[NUMS] = {30, 59, 77, 172, 80};
        TestScore<double> test(input);
        test.getAverage();
    }catch(const ScoreException &e)
    {
        std::cerr << "Error: " << e.getMessage() << std::endl;
    }

    try
    {
        int input2[NUMS] = {30, 59, 77, -20, 80};
        TestScore<int> test2(input2);
        test2.getAverage();
    }catch(const ScoreException &e)
    {
        std::cerr << "Error: " << e.getMessage() << std::endl;
    }

    try
    {
        int input3[NUMS] = {30, 59, 77, 69, 80};
        TestScore<int> test3(input3);
        test3.getAverage();
        std::cout << test3.getMessage();
    }
    catch(const ScoreException &e)
    {
        std::cerr << "Error: " << e.getMessage() << std::endl;
    }

    return EXIT_SUCCESS;
}
