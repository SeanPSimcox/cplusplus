#include "TestScores.hpp"
#include <iostream>
#include <memory>

// Function to get test scores from the user and store them in the array
// scores - Pointer to the array where the scores will be stored
// size - Number of test scores to be entered
void GetGrades(double* scores, int size)
{
    for(int i = 0; i < size; ++i)
    {
        do
        {
            std::cout << "Enter test scores " << i +1 << ": ";
            std::cin >> *(scores +i);
            if(*(scores +i) < 0 || *(scores +i) > MAX_SCORE)
            {
                std::cout << "Invalid score. PLease enter a non-negative score. \n";
            }
        }while(*(scores +i) < 0 || *(scores +i) > MAX_SCORE);
    }
}

// Function to calculate the average of the test scores
// scores - Pointer to the array containing the test scores
// size - Number of test scores in the array
// Returns the average score
double Average(double *scores, int size)
{
    double sum = 0;
    for(int i = 0; i < size; ++i)
    {
        sum += *(scores +i);
    }
    return(size == 0) ? 0 : sum / size;
}

// Function to display the test scores
// scores - Pointer to the array containing the test scores
// size - Number of test scores in the array
void DisplayGrades(double *scores, int size)
{
    std::cout << "Scores:\n";
    for(int i = 0; i < size; ++i)
    {
        std::cout << *(scores +i) << "\n";
    }
}

// Function to process the test scores
// This function handles input validation, allocation of the array,
// collection of scores, display of scores, calculation, and display of the average score
void ProcessScores()
{
    int size;

    do
    {
        std::cout << "Enter the number of test scores: ";
        std::cin >> size;
        if(size <= 0)
        {
            std::cout << "Invalid number. Please enter a non-negative number.\n";
        }
    }while(size <= 0);

    std::unique_ptr<double[]> scores = std::make_unique<double[]>(size);
    GetGrades(scores.get(), size);
    DisplayGrades(scores.get(), size);
    std::cout << "Average Score: " <<Average(scores.get(), size) << std::endl;
}
