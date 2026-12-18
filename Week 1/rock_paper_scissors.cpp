#include <iostream>
#include <random>
#include <string>
using namespace std;

//rock is 1, paper is 2, scissors is 3
int main() {
    //Welcome message and user input
    cout << "Welcome to the Rock, Paper, Scissors game!" << endl;
    cout << "Please enter your choice (rock, paper, or scissors): " << endl;
    string userChoice;
    cin >> userChoice; 
    //Logic to check if the user input is valid and convert it to an integer
    if (userChoice == "rock" or userChoice == "paper" or userChoice == "scissors") {
        if (userChoice == "rock") {
            userChoice = stoi("1");
        } else if (userChoice == "paper") {
            userChoice = stoi("2");
        } else if (userChoice == "scissors") {
            userChoice = stoi("3");
        }
        //Converts userChoice to an integer
        userChoice = stoi(userChoice);
        cout << "You chose: " << userChoice << endl;



        //randomly generates the computer's choice
        random_device rd;
        mt19937 gen(rd());
        uniform_int_distribution<> dis(1, 3);
        int computer_choice = dis(gen);

        //if the computer and the user have the same choice
        if (computer_choice==userChoice) {
            cout <<"it's a tie!!" << endl;

        }
        
        }
    else if (userChoice != "rock" && userChoice != "paper" && userChoice != "scissors") {
        cout << "Invalid input. Please enter rock, paper, or scissors." << endl;

    } 