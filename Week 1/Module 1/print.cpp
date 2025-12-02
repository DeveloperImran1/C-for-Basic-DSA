#include <iostream> // C language a #include <stdio.h> aita likhtam. But C++ a <iosteam> likhte hoi. iostream er full meaning holo: Input Output Stream.

int main()
{
    // printf("Hello World");  // C programming a printf(); header function er maddhome print kortam. But C++ a nicher niom a likhte hoi.
    std::cout << "Hello World\n"; // aikhane cout command use kora lage. Ar cout std namespace ermoddhe ase. Tai std:: use korte hobe. Tarpor cout er pore << dia jeita print korte chai, seita dita hobe.

    int x = 10;
    // std::cout << x;  // sudho x variable er value print hobe. But new line dewer jonno nicher niobm a korte hobe.
    std::cout << x << "\n";

    double a = 22.43;
    char b = 'b';
    // std::cout << a << b;        // Output: 22.43b  --> aikhane sob value gulo lage ase, kono space nei.

    // std::cout << a << " " << b; // Output: 22.43 b  --> aikhane sob value gulo lage ase, kono space nei.

    // std::cout << a << std::endl; // aikhane last a std::endl dewer fole new line print hobe.
    // std::cout << b << std::endl;

    // Uporer 2 line ke nicher niom ew likha jeto.
    std::cout << a << std::endl
              << b << std::endl;

    std::cout << "My favourite number is: " << x << std::endl;

    return 0;
}