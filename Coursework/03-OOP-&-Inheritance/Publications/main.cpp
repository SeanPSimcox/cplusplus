#include <iostream>
#include "Novel.hpp"
#include "Textbook.hpp"

//----------------------------------------------------------------------------
// Title: Programming Assignment 2
//
// Author: Sean Simcox
//
// Date: 10/02/2024
//
// Course & Section: CSC 263-301
//
// Description:
//  This program dynamically creates arrays for Novel and Textbook objects.
//  It collects user input to populate the arrays with book details,
//  and then displays the collected data using the printOrder() method.
//  It demonstrates the use of classes, dynamic memory allocation,
//  and handling user input.
//----------------------------------------------------------------------------
// Data Requirements:
//
// Input Variables:
//  - title: string to store the title of the book.
//  - totalPages: integer to store the total number of pages of the book.
//  - genre: string to store the genre of the novel.
//  - courseID: string to store the course identification of the textbook.
//
// Output Variables:
// - None (Data is displayed using pringOrder() function).
//
// Additional Variables:
//  - NovelArray: dynamic array of Novel objects.
//  - TextbookArray: dynamic array of Textbook objects.
//
// Formulas:
//   -
//----------------------------------------------------------------------------

using namespace std;
using namespace Publications;

int main()
{
    Novel *NovelArray = new Novel[2];
    Textbook *TextbookArray = new Textbook[3];

    for(int i = 0; i < 2; ++i)
    {
        string title, genre;
        int totalPages;

        cout << "Enter title of novel " << i + 1 << ": ";
        getline(cin, title);
        NovelArray[i].setTitle(title);

        cout << "Enter the total pages " << i + 1 << ": ";
        cin >> totalPages;
        NovelArray[i].setTotalPages(totalPages);

        cin.ignore();

        cout << "Enter the genre " << i + 1 << ": ";
        getline(cin, genre);
        NovelArray[i].setGenre(genre);
    }

        for(int i = 0; i < 3; ++i)
        {
            string title;
            int totalPages;
            std::string courseID;

            cout << "Enter title of textbook " << i + 1 << ": ";
            getline(cin, title);
            TextbookArray[i].setTitle(title);

            cout << "Enter the total pages " << i + 1 << ": ";
            cin >> totalPages;
            TextbookArray[i].setTotalPages(totalPages);

            cin.ignore();

            cout << "Enter your course identification " << i + 1 << ": ";
            getline(cin, courseID);
            TextbookArray[i].setCourseID(courseID);
        }

        cout << "Novel Details; " << endl;
        for(int i = 0; i < 2; ++i)
        {
            NovelArray[i].printOrder();
        }

        cout << "Textbook Details; " << endl;
        for(int i = 0; i < 3; ++i)
        {
            TextbookArray[i].printOrder();
        }

        delete[] NovelArray;
        delete[] TextbookArray;

        return 0;
}
