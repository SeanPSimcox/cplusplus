#include "Mobile.hpp"
#include <iomanip>
#include <sstream>
namespace Electronics
{
    Mobile::Mobile(const std::string &made, const std::string &name, double price, int quantity, const std::string &plan)
        : Electronics(made, name, price, quantity), plan(plan) {}

    void Mobile::setPlan(const std::string& plan) {this->plan = plan;}

    std::string Mobile::getPlan() const {return plan;}

    std::string Mobile::description() const
    {
        return "This is a mobile phone.";
    }

    std::string Mobile::toString() const
    {
        std::ostringstream oss;
        oss << std::fixed << std::setprecision(2);
        oss << "Made: " << getMade()
            << ", Name: " << getName()
            << ", Price: $" << getPrice()
            << ", Plan: " << plan;
        return oss.str();
    }

}
