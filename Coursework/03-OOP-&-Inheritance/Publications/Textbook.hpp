#ifndef TEXTBOOK_HPP_INCLUDED
#define TEXTBOOK_HPP_INCLUDED

#include <string>
#include <iostream>

namespace Publications
{
    class Textbook
    {
    private:
        std::string title = "";
        int totalPages = 0;
        std::string courseID = "";
    public:
        Textbook() = default;
        Textbook(const std::string &title, int totalPages, const std::string &courseID);

        void setTitle(const std::string title)
        {
            this->title = title;
        }

        std::string getTitle() const
        {
            return title;
        }

        void setTotalPages(int pages)
        {
            totalPages = pages;
        }

        int getTotalPages() const
        {
            return totalPages;
        }

        void setCourseID(std::string courseID)
        {
            this->courseID = courseID;
        }

        std::string getCourseID() const
        {
            return courseID;
        }

        std::string description() const;

        void printOrder() const;
    };
}

#endif // CREDIT_HPP_INCLUDED
