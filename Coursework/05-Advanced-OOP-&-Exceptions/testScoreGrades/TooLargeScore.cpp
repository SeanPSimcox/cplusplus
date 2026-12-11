#include "TooLargeScore.hpp"

TooLargeScore::TooLargeScore(const std::string &msg)
    : message(msg) {}

std::string TooLargeScore::getMessage() const
{
    return message;
}
