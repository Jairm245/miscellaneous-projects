#include<iostream>
#include<stdlib.h>
int main() {
  /*making a rock, paper, sicissors, program. Adding lizard and Spock later.*/
srand(time(NULL));

int computer = rand() % 3 +1;

int user = 0;

std::cout << "====================\n";
std::cout << "rock paper scissors!\n";
std::cout << "====================\n";

std::cout << "1) ✊\n";
std::cout << "2) ✋\n";
std::cout << "3) ✌️\n";

std::cout << "shoot! ";
std::cin >> user;
if (computer == 1 && user == 1) {
std::cout << "Computer chooses Rock ... It's a draw!\n";
}
else if (computer == 1 && user == 2) {
  std::cout << "Computer chooses Rock ... You win!\n";
}
else if (computer == 1 && user == 3) {
  std::cout << "Computer chooses Rock ... You Lose!\n";
}
else if(computer == 2 && user == 1) {
  std::cout << "Computer chooses Paper ... You Lose!\n";
}
else if (computer == 2 && user == 2) {
  std::cout << "Computer chooses Paper ... It's a draw!\n";
}
else if (computer == 2 && user == 3) {
  std::cout << "Computer chooses Paper ... You win!\n";
}
else if (computer == 3 && user == 1) {
  std::cout << "Computer chooses Scissors ... You win!\n";
}
else if (computer == 3 && user == 2) {
  std::cout << "Computer chooses Scissors ... You lose!\n";
}
else if (computer == 3 && user == 3) {
  std::cout << "Computer chooses Scissors ... It's a draw!\n";
}
else {
  std::cout << "Invalid Input\n";
}
}

