#include <iostream>

void Quiz ()
{
    std::cout << "Enter a number: "; // ask user for a number
    int x{}; // define variable x to hold user input
    std::cin >> x; // get number from keyboard and store it in variable x
    std::cout << "You entered " << x << '\n';
}

void Quiz2 ()
{
    std::cout << "Enter three numbers:: "; // ask user for a number
    int x{};
    int y{};
    int z{};
    std::cin >> x >> y >> z ;
    std::cout << "You entered " << x << ", " << y << ", and " << z << '\n';
}

void Cout() {
    int x{ 5 }; // define integer variable x, initialized with value 5
    std::cout << x; // print value of x (5) to console

    std::cout << "Enter a number: "; // ask user for a number
}

void Cin() {
    int y{};       // define variable x to hold user input (and value-initialize it)
    std::cin >> y; // get number from keyboard and store it in variable x

    std::cout << "You entered " << y << '\n';
}

int main()
{
    //Cout();

    //Cin();

    //Quiz();

    Quiz2();

    return 0;
}
