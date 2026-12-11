#include "Player.hpp"
#include <iostream>

//----------------------------------------------------------------------------
// Title: Programming Assignment 5
//
// Author: Sean Simcox
//
// Date: 10/30/2024
//
// Course & Section: CSC 263-301
//
// Description:
// This program manages data for a soccer team. It allows users to input
// information about each player, including their name, jersey number, and
// points scored. The program stores this data in an array of structures,
// displays the information in a formatted table, calculates and displays
// the total points scored by the team, and determines which player scored
// the highest points.
//
//----------------------------------------------------------------------------
// Data Requirements:
//
// Input Variables:
//  - name: string representing the player's name
//  - number: integer representing the player's jersey number
//  - scores: integer representing points scored by the player
//
// Output Variables:
//  - totalPoints: integer representing total points scored by the team
//  - highestScorer: Player structure containing the highest-scoring player's information
//
// Additional Variables:
//  - TEAM_SIZE: constant integer representing the number of players on the team
//
// Formulas:
//  - Total points calculation: sum of all players' points
//  - Highest scorer determination: finding the player with the maximum points
//
//----------------------------------------------------------------------------


using namespace std;
using namespace Soccer;

int main()
{
    const int TEAM_SIZE = 12;
    Player team[TEAM_SIZE];

    for(int i = 0; i < TEAM_SIZE; ++i)
    {
        string name;
        int number, scores;

        cout << "Enter player's name: ";
        cin >> name;

        do
        {
            cout << "Enter player's number (non-negative): ";
            cin >> number;
        } while(number < 0);

        do
        {
            cout << "Enter points scored by player(non-negative): ";
            cin >> scores;
        } while(scores < 0);

        team[i] = Player(name, number, scores);
    }

    Player::displayTeamInfo(team, TEAM_SIZE);

    Player::displaytotPts(team, TEAM_SIZE);

    Player::showHighest(team, TEAM_SIZE);

    return 0;
}
