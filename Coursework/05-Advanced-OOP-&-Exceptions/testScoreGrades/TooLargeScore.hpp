#ifndef TOOLARGESCORE_HPP_INCLUDED
#define TOOLARGESCORE_HPP_INCLUDED

#include "ScoreException.hpp"

class TooLargeScore : public ScoreException
{
    std::string message;
public:
    TooLargeScore(const std::string &msg);
    std::string getMessage() const override;
};

#endif // TOOLARGESCORE_HPP_INCLUDED
