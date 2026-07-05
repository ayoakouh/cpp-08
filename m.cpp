// #include <iostream>
// #include <stack>

// int main()
// {
//     std::stack<int>::container_type::iterator s;
// }
#include <iostream>
#include <stack>
#include <map>
#include <type_traits>

int main() {
    typedef std::stack<int>::container_type ContainerType;
    std::stack<int, std::vector<int>> s;
    
    // This shows that 'c' is a MEMBER VARIABLE, not a nested type
    // We can check if deque is a nested class of stack:
    
    // This would FAIL if deque were a nested class:
    // std::stack<int>::deque would have to exist, but it doesn't!
    
    // But THIS works - container_type is just a typedef
    
    // This proves container_type is std::deque<int>
    std::cout << "Are they the same type? " 
              << std::is_same<ContainerType, std::deque<int> >::value 
              << std::endl;  // Prints: 1 (true)
    
    // So 'c' is a variable of type std::deque<int>
    // Not a nested class!
    
    return 0;
}