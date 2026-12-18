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
    int userNumber;
    cin >> userChoice; 
    //Logic to check if the user input is valid and convert it to an integer
    if (userChoice == "rock" or userChoice == "paper" or userChoice == "scissors") {
        if (userChoice == "rock") {
            userNumber = 1;
        } else if (userChoice == "paper") {
            userNumber = 2;
        } else if (userChoice == "scissors") {
            userNumber = 3;
        }
        //Prints the user's choice
        cout << "You chose: " << userChoice << endl;


        //randomly generates the computer's choice
        random_device rd;
        mt19937 gen(rd());
        uniform_int_distribution<> dis(1, 3);
        int computer_choice = dis(gen);
        if (computer_choice == 1) {
            cout << "Computer chose: rock" << endl;
        }
        else if (computer_choice == 2) {
            cout << "Computer chose: paper" << endl;
        }
        else if (computer_choice == 3) {
            cout << "Computer chose: scissors" << endl;
        }

        //if the computer and the user have the same choice
        if (computer_choice==userNumber) {
            cout <<"it's a tie!!" << endl;

        }
        else if (computer_choice==1 && userNumber==2) {
            cout <<"You win!!" << endl;
        }
        else if (computer_choice==1 && userNumber==3) {
            cout <<"Computer wins!!" << endl;
        }
        else if (computer_choice==2 && userNumber==1) {
            cout <<"Computer wins!!" << endl;
        }
        else if (computer_choice==2 && userNumber==3) {
            cout <<"You win!!" << endl;
        }
        else if (computer_choice==3 && userNumber==1) {
            cout <<"You win!!" << endl;
        }
        else if (computer_choice==3 && userNumber==2) {
            cout <<"Computer wins!!" << endl;
        
        }
    }
    else {
        cout << "Invalid input. Please enter rock, paper, or scissors." << endl;
    }
return 0;
}
