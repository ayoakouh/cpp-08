#include "easyfind.hpp"

int main()
{
    try
    {
        std::vector<int> Vec;
        for(int i = 0; i <= 100; i++)
        {
            Vec.push_back(i);
            i += 9;
        }
        std::vector<int >::iterator it = easyfind(Vec, 50);
        std::cout<< *it << std::endl;
        
        std::vector<int >::iterator it1 = easyfind(Vec, 70);
        std::cout<< *it1 << std::endl;

        std::vector<int >::iterator itFalse = easyfind(Vec, 120);
        std::cout<< *itFalse << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cout<< e.what() << std::endl;
    }
}