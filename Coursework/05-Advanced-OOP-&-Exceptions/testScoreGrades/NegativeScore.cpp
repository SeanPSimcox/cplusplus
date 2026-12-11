#include "NegativeScore.hpp"

NegativeScore::NegativeScore(const std::string &msg)
    : message(msg) {}

std::string NegativeScore::getMessage() const
{
    return message;
}
