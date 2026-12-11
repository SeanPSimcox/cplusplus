#include "Player.hpp"
#include <iostream>
#include <iomanip>
#include <limits>

using namespace std;

namespace Soccer
{
    Player::Player() : name(""), number(0), scores(0){}

    Player::Player(const std::string &name, int number, int scores)
        : name(name), number(number), scores(scores){}

    void Player::showInfo() const
    {
         cout << left << setw(15) << name
            << setw(10) << number
            << setw(10) << scores << endl;
    }

    void Player::displayTeamInfo(const Player team[], int size)
    {
        cout << left << setw(15) << "Name"
            << setw(10) << "Number"
            << setw(10) << "Points" << endl;
        cout << "-----------------------------------------" << endl;
        for (int i = 0; i < size; ++i)
            {
                team[i].showInfo();
            }
    }

    int Player::getTotPts(const Player team[], int size)
    {
        int totalPoints = 0;
        for(int i = 0; i < size; ++i)
        {
            totalPoints += team[i].getScores();
        }
        return totalPoints;
    }

    void Player::displaytotPts(const Player team[], int size)
    {
        int totalPts = getTotPts(team, size);
        cout << "\nTotal points scored by team: " << totalPts << endl;
    }

    void Player::showHighest(const Player team[], int size)
    {
        int highestPts = team[0].getScores();
        int highestIndex = 0;
        for(int i = 0; i < size; ++i)
        {
            if(team[i].getScores() > highestPts)
            {
                highestPts = team[i].getScores();
                highestIndex = i;
            }
        }
        cout << "Highest Scorer:" << endl;
        team[highestIndex].showInfo();
    }

    void Player::getInput(string &name, int &number, int &scores)
    {
        cout << "Enter player's name: ";
        cin >> ws;
        getline(cin, name);

        do
        {
            cout << "Enter Player's number (non-negative): ";
            cin >> number;
            (number < 0) ? cout << "Invalid input. Number must be non-negative." << endl : cout << "";
            Player::clearInput();
        } while(number < 0);

        do
        {
            cout << "Enter points scored by player (non-negative): ";
            cin >> scores;
            (scores < 0) ? cout << "Invalid input. Points must be non-negative." << endl : cout << "";
            Player::clearInput();
        } while(scores < 0);
    }


    void Player::clearInput()
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}
