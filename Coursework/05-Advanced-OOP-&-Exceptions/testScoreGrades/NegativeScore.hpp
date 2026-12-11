#ifndef NEGATIVESCORE_HPP_INCLUDED
#define NEGATIVESCORE_HPP_INCLUDED

#include "ScoreException.hpp"

class NegativeScore : public ScoreException
{
private:
    std::string message;
public:
    NegativeScore(const std::string &msg);
    std::string getMessage() const override;
};

#endif // NEGATIVESCORE_HPP_INCLUDED
