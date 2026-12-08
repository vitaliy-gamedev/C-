#include <iomanip>
#include <iostream>
#include <limits>
#include <string>

void CountSigns()
{
    int positive = 0;
    int negative = 0;
    std::cout << "Enter three integers: ";
    for (int i = 0; i < 3; ++i)
    {
        int number;
        if (!(std::cin >> number))
            return;

        if (number > 0)
            ++positive;
        else if (number < 0)
            ++negative;
    }
    std::cout << "Positive: " << positive << ", negative: " << negative << '\n';
}

void SwapDigitPairs()
{
    int number;
    std::cout << "Enter a four-digit number: ";
    if (!(std::cin >> number))
        return;
    if (number < 1000 || number > 9999)
    {
        std::cout << "Error: expected a four-digit number.\n";
        return;
    }

    int result = (number % 100) * 100 + number / 100;
    std::cout << "Result: " << std::setfill('0') << std::setw(4)
              << result << std::setfill(' ') << '\n';
}

void CheckLuckyNumber()
{
    int number;
    std::cout << "Enter a six-digit number: ";
    if (!(std::cin >> number))
        return;
    if (number < 100000 || number > 999999)
    {
        std::cout << "Error: expected a six-digit number.\n";
        return;
    }

    int first = number / 1000;
    int last = number % 1000;
    int firstSum = first / 100 + first / 10 % 10 + first % 10;
    int lastSum = last / 100 + last / 10 % 10 + last % 10;

    if (firstSum == lastSum)
        std::cout << "Lucky number.\n";
    else
        std::cout << "Not a lucky number.\n";
}

void CalculateCallCost()
{
    std::cout << "Operator     Code    Price/min\n"
              << "Lifecell     063     2.50\n"
              << "Vodafone     066     2.00\n"
              << "Kyivstar     067     3.00\n";

    std::string code;
    std::cout << "Enter operator code: ";
    if (!(std::cin >> code))
        return;

    double rate;
    if (code == "063")
        rate = 2.50;
    else if (code == "066")
        rate = 2.00;
    else if (code == "067")
        rate = 3.00;
    else
    {
        std::cout << "Error: unknown operator code.\n";
        return;
    }

    double minutes;
    std::cout << "Enter call duration in minutes: ";
    if (!(std::cin >> minutes))
        return;
    if (minutes < 0)
    {
        std::cout << "Error: duration cannot be negative.\n";
        return;
    }

    std::cout << "Call cost: " << std::fixed << std::setprecision(2)
              << minutes * rate << " UAH\n" << std::defaultfloat;
}

void FindMaximum()
{
    int maximum;
    std::cout << "Enter five integers: ";
    if (!(std::cin >> maximum))
        return;

    for (int i = 1; i < 5; ++i)
    {
        int number;
        if (!(std::cin >> number))
            return;
        if (number > maximum)
            maximum = number;
    }
    std::cout << "Maximum: " << maximum << '\n';
}

void PrintMultiplicationTable()
{
    int k;
    std::cout << "Enter a positive integer K: ";
    if (!(std::cin >> k))
        return;
    if (k < 1)
    {
        std::cout << "Error: K must be positive.\n";
        return;
    }

    for (int i = 2; i <= 9; ++i)
        std::cout << k << " x " << i << " = " << 1LL * k * i << '\n';
}

void PrintCommonDivisors()
{
    int a;
    int b;
    std::cout << "Enter two positive integers A and B: ";
    if (!(std::cin >> a >> b))
        return;
    if (a < 1 || b < 1)
    {
        std::cout << "Error: both integers must be positive.\n";
        return;
    }

    int smaller = a < b ? a : b;
    std::cout << "Common divisors:";
    for (long long divisor = 1; divisor <= smaller; ++divisor)
    {
        if (a % divisor == 0 && b % divisor == 0)
            std::cout << ' ' << divisor;
    }
    std::cout << '\n';
}

void CalculateProduct()
{
    int a;
    std::cout << "Enter A (1-20): ";
    if (!(std::cin >> a))
        return;
    if (a < 1 || a > 20)
    {
        std::cout << "Error: A must be between 1 and 20.\n";
        return;
    }

    long long product = 1;
    for (int number = a; number <= 20; ++number)
        product *= number;

    std::cout << "Product: " << product << '\n';
}

void ControlRobot()
{
    const char directions[] = {'N', 'E', 'S', 'W'};
    int direction = 0;
    std::cout << "Starting direction: N\n";

    while (true)
    {
        int command;
        std::cout << "Enter command (-1 left, 0 straight, 1 right): ";
        if (!(std::cin >> command))
            return;
        if (command < -1 || command > 1)
        {
            std::cout << "Error: invalid robot command.\n";
            return;
        }

        direction = (direction + command + 4) % 4;
        std::cout << "Direction: " << directions[direction] << '\n';
    }
}

void PrintSnowflake()
{
    int n;
    std::cout << "Enter snowflake size (5-21): ";
    if (!(std::cin >> n))
        return;
    if (n < 5 || n > 21)
    {
        std::cout << "Error: size must be between 5 and 21.\n";
        return;
    }

    int firstMiddle = (n - 1) / 2;
    int lastMiddle = n / 2;
    for (int row = 0; row < n; ++row)
    {
        for (int column = 0; column < n; ++column)
        {
            bool middleRow = row == firstMiddle || row == lastMiddle;
            bool middleColumn = column == firstMiddle || column == lastMiddle;
            bool diagonal = row == column || row + column == n - 1;
            std::cout << (middleRow || middleColumn || diagonal ? '*' : ' ');
        }
        std::cout << '\n';
    }
}

int main()
{
    while (true)
    {
        std::cout << "\nHomework 2\n"
                  << "1. Count positive and negative numbers\n"
                  << "2. Swap digit pairs\n"
                  << "3. Lucky number\n"
                  << "4. Call cost\n"
                  << "5. Maximum of five numbers\n"
                  << "\nHomework 3\n"
                  << "6. Multiplication table\n"
                  << "7. Common divisors\n"
                  << "8. Product from A to 20\n"
                  << "9. Robot directions\n"
                  << "10. Snowflake\n"
                  << "0. Exit\n"
                  << "Choose an exercise: ";

        int choice;
        if (std::cin >> choice)
        {
            switch (choice)
            {
                case 0: return 0;
                case 1: CountSigns(); break;
                case 2: SwapDigitPairs(); break;
                case 3: CheckLuckyNumber(); break;
                case 4: CalculateCallCost(); break;
                case 5: FindMaximum(); break;
                case 6: PrintMultiplicationTable(); break;
                case 7: PrintCommonDivisors(); break;
                case 8: CalculateProduct(); break;
                case 9: ControlRobot(); break;
                case 10: PrintSnowflake(); break;
                default: std::cout << "Error: choose a number from 0 to 10.\n"; break;
            }
        }

        if (std::cin.eof())
            return 0;
        if (std::cin.fail())
        {
            std::cout << "Error: invalid input.\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }
}
