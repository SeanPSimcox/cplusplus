#ifndef TESTSCORE_HPP_INCLUDED
#define TESTSCORE_HPP_INCLUDED

#include <string>
#include <sstream>
#include "NegativeScore.hpp"
#include "TooLargeScore.hpp"

const int NUMS = 5;

template <class T>
class TestScore
{
private:
    T score[NUMS];
    std::string message;
public:
    TestScore(T input[NUMS]);
    void calculateAverage();
    void getAverage();
    std::string getMessage()const;
};

#include "TestScore.tpp"

#endif // TESTSCORE_HPP_INCLUDED
