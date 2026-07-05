#include "Span.hpp"

Span::Span() : Numbers(0), Num(0)
{}

Span::Span(unsigned int n) : Num(n)
{}

Span::Span(const Span &other)
{
    *this = other;
}

Span& Span::operator=(const Span &other)
{
    if(this != &other)
    {
        Num = other.Num;
        Numbers = other.Numbers;
    }
    return *this;
}

Span::~Span(){}

void Span::addNumber(int n)
{
    if (Numbers.size() >= Num)
        throw std::exception();
    Numbers.push_back(n);
}

int Span::shortestSpan()
{
    int Shortest = 0;
    if(Numbers.size() < 2)
        throw std::exception();
    std::vector<int> SortedNumber = Numbers;
    std::sort(SortedNumber.begin(), SortedNumber.end());
    int tmp = std::numeric_limits<int>::max();
    for(std::vector<int>::iterator pos = SortedNumber.begin(); pos + 1 != SortedNumber.end(); pos++)
    {
        Shortest = *(pos + 1) - *pos;
        if(Shortest < tmp)
            tmp = Shortest;
    }
    return tmp;
}

int Span::longestSpan()
{
    if(Numbers.size() < 2)
        throw std::exception();
    int min = *std::min_element(Numbers.begin(), Numbers.end());
    int max = *std::max_element(Numbers.begin(), Numbers.end());
    return max - min;
}

void Span::addRange(std::vector<int>::iterator first, std::vector<int>::iterator last)
{
    for(; first != last; ++first)
        addNumber(*first);
}