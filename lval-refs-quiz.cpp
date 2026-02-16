#include <iostream>

int main()
{
    int x{ 1 };
    int& ref{ x };

    std::cout << x << ref << '\n';

    int y{ 2 };
    ref = y;
    y = 3;

    std::cout << x << ref << '\n';

    x = 4;

    std::cout << x << ref << '\n';

    return 0;
}

// the output of this program: 
// 11
// 22, x is still the referent of ref, but the value of x changes to 2. when y changes to 3, the value of x does not change
// 44