#include "SLList.hpp"
#include "SLList.cpp"
#include <string>

int main(void) {
    SLList<double> l;

    for (int i = 1; i <= 3; i++) {
        l.push_back(i + (double) i / 10);
    }
    
    std::cout << "\nTEST INSERT\n\n";
 
    l.print();
    l.insert(0, 0.001);
    l.insert(0, 0.002, 3);
    l.insert(1, 0.003, 2);
    l.insert(l.size(), 0.004, 2);
    l.print();

    std::cout << "\n\nEND TEST INSERT\n\n";

    std::cout << "\nTEST ERASE\n\n";
 
    l.erase(l.size());
    l.erase(0);
    l.erase(2);
    l.print();

    std::cout << "\n\nEND TEST ERASE\n\n";

    std::cout << "\nTEST REMOVE\n\n";
 
    l.remove(0.003);
    l.remove(0.004);
    l.print();

    std::cout << "\n\nEND TEST REMOVE\n\n";

    std::cout << "\nTEST ROTATE\n\n";
 
    l.rotate_right(123);
    l.print();

    std::cout << "\n\nEND TEST ROTATE\n\n";
  
    return 0;
}
