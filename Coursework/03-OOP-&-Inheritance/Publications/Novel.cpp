#include "Novel.hpp"
#include <iostream>

using namespace Publications;
using namespace std;

Novel::Novel(const std::string &newTitle, int newTotalPages, const std::string &genre)
    : title(newTitle), totalPages(newTotalPages), genre(genre){}

std::string Novel::description() const
{
    return "Novel's Title: " + title + ", has " + to_string(totalPages) + "total pages. ";
}

void Novel::printOrder() const
{
    cout << "Novel title: " << title << ", total amount of pages: " << totalPages
         << ", the genre is: " << genre << endl;
}
