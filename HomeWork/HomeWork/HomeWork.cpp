#include <cmath>
#include <iostream>
#include <limits>

void ShowTruthTable()
{
    std::cout << "+-------+-------+---------------+---------------+-------+\n"
              << "| X\t| Y\t| X AND Y\t| X OR Y\t| NOT X |\n"
              << "+-------+-------+---------------+---------------+-------+\n"
              << "| 0\t| 0\t| 0\t\t| 0\t\t| 1\t|\n"
              << "| 0\t| 1\t| 0\t\t| 1\t\t| 1\t|\n"
              << "| 1\t| 0\t| 0\t\t| 1\t\t| 0\t|\n"
              << "| 1\t| 1\t| 1\t\t| 1\t\t| 0\t|\n"
              << "+-------+-------+---------------+---------------+-------+\n";
}

void ConvertDiagonal()
{
    double inches;
    std::cout << "Enter the TV diagonal in inches: ";
    if (!(std::cin >> inches))
        return;

    double centimeters = inches * 2.54;
    std::cout << "TV diagonal: " << std::round(centimeters) << " cm\n";
}

void CalculatePowerBank()
{
    long long capacity;
    std::cout << "Enter phone battery capacity in mAh: ";
    if (!(std::cin >> capacity))
        return;

    long long powerBankCapacity = capacity * 3;
    std::cout << "Minimum power bank capacity: " << powerBankCapacity << " mAh\n";
}

void CalculateFood()
{
    double gramsPerDay;
    std::cout << "Enter daily food consumption in grams: ";
    if (!(std::cin >> gramsPerDay))
        return;

    double kilograms = gramsPerDay * 30 / 1000.0;
    std::cout << "Food for 30 days: " << kilograms << " kg\n";
}

void ConvertTime()
{
    int hours;
    int minutes;
    std::cout << "Enter hours and minutes: ";
    if (!(std::cin >> hours >> minutes))
        return;

    long long seconds = hours * 3600LL + minutes * 60LL;
    std::cout << "Time: " << seconds << " seconds\n";
}

int main()
{
    while (true)
    {
        std::cout << "\n1. Truth table\n"
                  << "2. TV diagonal\n"
                  << "3. Power bank capacity\n"
                  << "4. Hamster food\n"
                  << "5. Time in seconds\n"
                  << "0. Exit\n"
                  << "Choose an exercise: ";

        int exercise;
        if (std::cin >> exercise)
        {
            switch (exercise)
            {
                case 1: ShowTruthTable(); break;
                case 2: ConvertDiagonal(); break;
                case 3: CalculatePowerBank(); break;
                case 4: CalculateFood(); break;
                case 5: ConvertTime(); break;
                case 0: return 0;
                default: std::cout << "Choose a number from 0 to 5.\n"; break;
            }
        }

        if (std::cin.eof())
            return 0;

        if (std::cin.fail())
        {
            std::cout << "Please enter a number.\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }
}
