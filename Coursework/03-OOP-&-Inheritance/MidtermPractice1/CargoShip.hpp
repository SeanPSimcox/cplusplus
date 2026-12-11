#ifndef CARGOSHIP_HPP_INCLUDED
#define CARGOSHIP_HPP_INCLUDED

#include <string>

namespace ship

{
    class CargoShip
    {
        public:
            CargoShip()
            {
                year = 0;
                weight = 0.0;
                name = "";
            };
            CargoShip(const std::string &newName, int newYear, const double newWeight);
            void setName(const std::string &newName)
            {
                name = newName;
            };
            std::string getName() const
            {
                return name;
            }
            void setYear(const int newYear)
            {
                year = newYear;
            };
            int getYear() const
            {
                return year;
            }
            void setWeight(const double &newWeight)
            {
                weight = newWeight;
            }
            double getWeight() const
            {
                return weight;
            }
            void display() const;
            std::string description () const
            {
                return "This is Cargo Ship";
            }

        private:
            std::string name;
            int year;
            double weight;
    };
}


#endif // CARGOSHIP_HPP_INCLUDED
