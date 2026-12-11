#ifndef CRUISESHIP_HPP_INCLUDED
#define CRUISESHIP_HPP_INCLUDED

#include <string>

namespace ship

{
    class CruiseShip
    {
        public:
            CruiseShip();
            CruiseShip(const std::string &newName, const int newYear, const int numbOfPass);
            void setName(const std::string &newName);
            std::string getName() const;
            void setYear(const int newYear);
            int getYear() const;
            void setnumOfPass(const int &numbOfPass);
            double getnumOfPass() const;
            void display()const;
            std::string description() const;

        private:
            std::string name;
            int year;
            int numbOfPass;
    };
}



#endif // CRUISESHIP_HPP_INCLUDED
