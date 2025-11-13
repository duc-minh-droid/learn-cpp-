#include <iostream>

int main()
{
    std::cout << "Enter three number: ";
    int a, b, c;
    std::cin >> a >> b >> c;
    std::cout << a << " " << b << " " << (c = b) << std::endl;
}
