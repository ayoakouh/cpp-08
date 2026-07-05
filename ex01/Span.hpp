#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <algorithm>
#include <iostream>
#include <limits>


class Span {
    private:
    std::vector<int> Numbers;
    unsigned int Num;
    public:
        Span();
        Span(unsigned int n);
        Span(const Span &other);
        Span& operator=(const Span &other);
        ~Span();

        void addNumber(int n);
        int shortestSpan();
        int longestSpan();
        void addRange(std::vector<int>::iterator first, std::vector<int>::iterator last);
};






#endif