#include <iostream>

// With an if-statement, the program will do something if the condition is true
// Otherwise the program will not do it
// The usual format for this is:
// if(condition is met){perform this function}

// We can also write else-if statements
// When we write if and else-if statements...
// The program first checks for the condition in the if-statement
// If the condition isn't met, it checks for the condition in the else-if statement
// It keeps on checking the condition of every if-else statement
// If none of the conditions are met, it performs the function in the else-statement

int main(){
    int age = 0;

    std::cout << "Enter your age: ";
    std::cin >> age;

    if(age >= 18 && age <= 100){
        std::cout << "Welcome to the site!";
    }
    else if(age < 0){
        std::cout << "Invalid age!";
    }
    else if(age >= 100){
        std::cout << "You are too old for this site!";
    }
    else{
        std::cout << "You are too young for this site!";
    }

    return 0;
}

