#include "TestScore.hpp"

template <class T>
TestScore<T>::TestScore(T input[NUMS])
{
    for(int i = 0; i < NUMS; ++i)
    {
        score[i] = input[i];
    }
}

template <class T>
void TestScore<T>::calculateAverage()
{
    T sum = 0;
    for(int i = 0; i < NUMS; ++i)
    {
        if (score[i] < 0)
        {
            std::ostringstream oss;
            oss << "Negative score: " << score[i];
            throw NegativeScore(oss.str());
        }
        else if (score[i] > 100)
        {
            std::ostringstream oss;
            oss << "Too large score: " << score[i];
            throw TooLargeScore(oss.str());
        }
        sum += score[i];
    }
    message = "Average score: " + std::to_string(sum / NUMS) + "\n";
}

template <class T>
void TestScore<T>::getAverage()
{
    calculateAverage();
}

template <class T>
std::string TestScore<T>::getMessage()const
{
    return message;
}
