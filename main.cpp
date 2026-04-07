#include <iostream>
#include <iomanip>

int main(){

    double weight;
    double height;
    double BMI;
    int choice;

    std::cout << "BMI Calculator Program" << '\n';
    std::cout << "1. Calculate BMI in kilograms.\n";
    std::cout << "2. Calculate BMI in Calculate BMI in pounds.\n";
    std::cout << "3. Exit\n";

    std::cout << "Choose an option: ";
    std::cin >> choice;

    switch(choice){
        case 1:
            std::cout << "Enter your weight (Ex: 70): ";
            std::cin >> weight;
            std::cout << "Enter your height (Ex: 1.70): ";
            std::cin >> height;
            
            BMI = weight / (height * height);
            std::cout << std::fixed << std::setprecision(1) << "Your BMI is: " << BMI << '\n';

            if(BMI < 18.5){
                std::cout << "You need to eat more!";
            } else if(BMI >= 18.5 && BMI <= 24.9){
                std::cout << "Good job! You are in good form";
            } else if(BMI >= 25 && BMI <= 29.9){
                std::cout << "You are a bit over the ideal, please make exercises.";
            } else {
                std::cout << "You really need to make exercise and stop eating fast foods, please!";
            }
        break;
        case 2:
            std::cout << "Enter your weight (Ex: 154): ";
            std::cin >> weight;
            std::cout << "Enter your height (Ex: 67): ";
            std::cin >> height;

            BMI = (703 * weight) / (height * height);
            std::cout << std::fixed << std::setprecision(1) << "Your BMI is: " << BMI << '\n';

            if(BMI < 18.5){
                std::cout << "You need to eat more!";
            } else if(BMI >= 18.5 && BMI <= 24.9){
                std::cout << "Good job! You are in good form";
            } else if(BMI >= 25 && BMI <= 29.9){
                std::cout << "You are a bit over the ideal, please make exercises.";
            } else {
                std::cout << "You really need to make exercise and stop eating fast foods, please!";
            }
        break;
        case 3:
            std::cout << "Closing. . . .";
        break;
        default:
            std::cout << "Invalid choice!\n";
            std::cout << "Please select a option (1 - 3)";

    }



    return 0;
}