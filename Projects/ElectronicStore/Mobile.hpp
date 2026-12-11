#ifndef MOBILE_HPP_INCLUDED
#define MOBILE_HPP_INCLUDED

#include "Electronics.hpp"
#include <string>

namespace Electronics
{
    class Mobile : public Electronics
    {
    private:
        std::string plan;
    public:
        Mobile(const std::string &made, const std::string &name, double price, int quantity, const std::string &plan);

        void setPlan(const std::string &plan);
        std::string getPlan() const;

        std::string description() const override;
        std::string toString() const override;

    };
}

#endif // MOBILE_HPP_INCLUDED
