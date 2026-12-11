#ifndef CREDIT_HPP_INCLUDED
#define CREDIT_HPP_INCLUDED

#include <string>
#include <iostream>

namespace Publications
{
    class Novel
    {
    private:
        std::string title = "";
        int totalPages = 0;
        std::string genre = "";
    public:
        Novel() = default;
        Novel(const std::string &title, int totalPages, const std::string &genre);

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

        void setGenre(std::string genre)
        {
            this->genre = genre;
        }

        std::string getGenre() const
        {
            return genre;
        }

        std::string description() const;

        void printOrder() const;
    };
}

#endif // CREDIT_HPP_INCLUDED
