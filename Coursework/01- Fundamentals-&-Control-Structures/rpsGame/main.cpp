//Title: Rock-Paper-Scissors Game

//Author: Sean Simcox

//Date: 09/18/2024

//CSC 263-301

//Description:

//This program simulates a Rock-Paper-Scissors game between the user and the
//computer. The game continues until there is a winner. After a winner is determined, the
//user and displays the choices made by both the user and the computer.

//Data Requirements:

//Input Variables:
//- int choice: The user's choice of Rock, Paper, Scissors.
//- char playAgain: The user's decision to play again(Y/N).

//Output Variables:
//- int compChoice: The computer's randomly generated choice of Rock, Paper, or Scissors.

//Additional Variable:
//- bool userWon: A boolean variable to determine if the user wont the game.

//Formulas:
//- Random number generation for computer's choice: 'ran() % 3 + 1'
//- Determine if the user won:
// -If the userChoice is Rock (1) and compChoice is Scissors (3)
// -If the userChoice is Paper (2) and compChoice is Rock (1)
// -If the userChoice is Scissors (3) and compChoice is Scissors (2)
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cctype>
#include <limits>

using namespace std;

//Function to get the user's choice
int GetUserChoice()
{
    int choice = 0;
    do
    {
        //Display game prompt and options
        cout << "Let's play Rock, Paper, Scissors!" << '\n';
        cout << "Choose your weapon: 1. Rock, 2. Paper, 3. Scissors." << endl;
        cin >> choice;

        //Check if the is not a number or out of range
        if (cin.fail() || choice < 1 || choice > 3)
        {
            cout << "Invalid selection, please make a new selection." << endl;
            cin.clear();//Clear the error flag
            cin.ignore(numeric_limits<streamsize>::max(), '\n');//Discard invalid input
        }

    } while (choice < 1 || choice > 3);//Repeat until a valid choice is made
    return choice;//Return the user's choice
}

//Function to get the computer's choice
int GetComputerChoice()
{
    srand(time(NULL));//Seed the random number generator with the current time
    return (rand() % 3) + 1;//Generate a random number between 1 and 3

}

//Function to display the choice (Rock,Paper, or Scissors)
void DisplayChoice(int choice)
{
    switch (choice)
    {
        case 1:
            cout << "Rock";
            break;
        case 2:
            cout << "Paper";
            break;
        case 3:
            cout << "Scissors";
            break;
    }
}

//Function to determine the winner
bool DetermineWinner(int userChoice, int compChoice)
{
    if (userChoice == compChoice)
    {
        //If both choices are the same, it's a draw
        cout << "Draw! Try again." << '\n';
        return false;//No winner yet
    }

    //Determine if the user won using the game rules
    bool userWon = ((userChoice == 1 && compChoice == 3) ||
                   (userChoice == 2 && compChoice == 1) ||
                   (userChoice == 3 && compChoice == 2));

    //Display the result
    cout << (userWon ? "You win! " : "Computer wins!");

    //Display the choices made by the user and the computer
    cout << " \nYour choice: ";
    DisplayChoice(userChoice);
    cout << " \nThe computers choice: ";
    DisplayChoice(compChoice);

    return true;//A winner has been determined

}

//Main function
int main()
{
    char playAgain;

    do
    {
        //Get the user's and computer's choices
        int userChoice = GetUserChoice();
        int compChoice = GetComputerChoice();

        //Continue playing until there is a winner
        while (!DetermineWinner(userChoice, compChoice))
        {
            userChoice = GetUserChoice();
            compChoice = GetComputerChoice();
        }

        //Prompt the user to play again
        cout << "\nDo you want to play again (Y/N):";
        cin >> playAgain;
        playAgain = toupper(playAgain);//Convert input to uppercase

        //Ensure valid input for the play again prompt
        while (playAgain != 'Y' && playAgain != 'N')
        {
            cout << "Invalid input. Please enter Y or N:";
            cin >> playAgain;
            playAgain = toupper(playAgain);//Convert input to uppercas
        }
    }while (playAgain == 'Y');//Repeat if the user wants to play again

    return 0;//End of program
}
