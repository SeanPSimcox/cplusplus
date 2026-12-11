#include "Textbook.hpp"
#include <iostream>

using namespace Publications;
using namespace std;

Textbook::Textbook(const std::string &newTitle, int newTotalPages, const std::string &newCourseID)
    : title(newTitle), totalPages(newTotalPages), courseID(newCourseID){}

std::string Textbook::description() const
{
    return "Textbook's Title: " + title + ", has " + to_string(totalPages) + "total pages. ";
}

void Textbook::printOrder() const
{
    cout << "Textbook title: " << title << ", total amount of pages: " << totalPages
         << ", Course Identification is: " << courseID << endl;
}
