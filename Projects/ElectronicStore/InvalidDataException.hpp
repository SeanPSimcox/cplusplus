#ifndef INVALIDDATAEXCEPTION_HPP_INCLUDED
#define INVALIDDATAEXCEPTION_HPP_INCLUDED

#include <exception>
#include <string>

class InvalidDataException : public std::exception
{
private:
    std::string error;
public:
    explicit InvalidDataException(const std::string &err);

    const char *what() const noexcept override;
};

#endif // INVALIDDATAEXCEPTION_HPP_INCLUDED
