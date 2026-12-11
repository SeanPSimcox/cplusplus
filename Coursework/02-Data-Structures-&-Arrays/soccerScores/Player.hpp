#ifndef PLAYER_HPP_INCLUDED
#define PLAYER_HPP_INCLUDED

#include <string>
using namespace std;

namespace Soccer
{
    class Player
    {
    private:
        std::string name;
        int number;
        int scores;
    public:
        Player();

        Player(const std::string &name, int number, int scores );

        void setName(const std::string &name){this->name = name;}
        std::string getName() const{return name;}
        void setNumber(int number){this->number = number;}
        int getNumber() const{return number;}
        void setScores(int scores){this->scores = scores;}
        int getScores() const{return scores;}

        void showInfo() const;

        static void displayTeamInfo(const Player team[], int size);
        static int getTotPts(const Player team[], int size);
        static void displaytotPts(const Player team[], int size);
        static void showHighest(const Player team[], int size);
        static void getInput(string &name, int &number, int &scores);
        static void clearInput();
    };
}

#endif // PLAYER_HPP_INCLUDED
