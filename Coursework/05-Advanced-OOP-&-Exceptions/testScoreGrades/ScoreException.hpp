#ifndef SCOREEXCEPTION_HPP_INCLUDED
#define SCOREEXCEPTION_HPP_INCLUDED

#include <string>

class ScoreException
{
public:
    virtual std::string getMessage() const = 0;
    virtual ~ScoreException() = default;
};

#endif // SCOREEXCEPTION_HPP_INCLUDED
