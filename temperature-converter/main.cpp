#include <iostream>

int main()
{   
    std::cout << "***Temperature Converter***\n";
    
    char heatUnit;
    std::cout << "Enter Unit to Convert to, F or C : ";
    std::cin >> heatUnit;
    heatUnit = std::tolower(heatUnit);
    
    std::string inputUnit;
    if (heatUnit == 'c'){
        inputUnit = "Fehreinheit";
    } else if (heatUnit == 'f') {
        inputUnit = "Celsius";
    } else {
        std::cout << "not a valid unit.";
       return 0;
    }

    double temperature;
    std::cout << "Enter temperture in " << inputUnit << " : ";
    while (!(std::cin >> temperature)) 
    {
        std::cout << "not a valid temperature";
        return 0;
    };
   
    double result;
    if (heatUnit == 'c') {
        result = (temperature - 32) * 5/9;
    } else if (heatUnit == 'f') {
        result = (temperature * 9/5) + 32;
    }

    std::cout << "Temperature is : " << result << " " << inputUnit;
    std::cout << "\n*********************";

    return 0;
}