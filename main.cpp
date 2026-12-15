// CIS 5 Final Project
// Programming Concepts and Methodology I
// Moreno Valley College, Fall 2026
// Student name:
//
// Write your program in this file. Your program must use variables,
// if/else, a loop, functions, at least one array, a pointer, a
// reference, std::string, a struct, iostream, iomanip (including setw),
// and one additional library from Week 15: fstream, cctype, or rand.
// Classes, the vector container, and images are not allowed.

#include <iostream>
#include <string>
#include <iomanip>
#include <cstdlib>
#include <fstream>
#include <ctime>

// got alot of libraries in the header for all the calls


using std::cout;
using std::cin; //saves time

struct avatar {
  std::string name;
  int Str;
  int Dex;
  int Con;
  int Int;
  int Wis;
  int Char;
};

void printmainMenu() {
cout << "\nWelcome to the realm!\n"
     << "1.) Create Stat Block\n"
     << "2.) Quit\n";

}

int askChoice() {
  std::string num; // declaring data type string 

  while (true) {
    if (!std::getline(std::cin, num)) {
      return 2;
    }

    if (num.size() == 1 && (num[0] == '1' || num[0] == '2')) {
      return num[0] - '0'; //changing to integer returning for choice 
    }

    cout << "You would squander this power!? Type 1 or 2!\n";
  }
}

int askStat() {
  std::string line;

  while (true) {
    cout << "Choose a skill 1-6: ";

    if (!std::getline(cin, line)) { //input failure gaurd
      return 0;
    }

    if (line.size() == 1 && line[0] >= '1' && line[0] <= '6') { // accessing the first character. guranteed correct
      return line[0] - '0'; // converting from char to int
    }

    cout << "YOU FOOL! Type a number from 1 to 6.\n";

  }
}
                                                      //pointer kept accesses the array for use and prnt
void rollStat(int* kept, int keptcount, int& total){ //refference total lets function modify so score will update
int dice[4] = {0, 0, 0, 0};//declaring four variables for rolls
int lowest = 0;

cout << "\nThe dice are rolling...\n";
for (int i = 0; i < 4; i++) {
dice[i] = std::rand() % 6 + 1; //rng for numbers one through 6 modulo gives us 0-5 +1 takes it to six
cout << "You got a " << dice[i] << "!\n"; // tells you the rolls as the are generated

if (dice[i] < dice[lowest]){
lowest = i; // stores the lowest value rolled to be dropped
}
}

cout << "Lowest roll: " << dice[lowest] << "\n"; // prints lowest roll stored

total = 0;
int keptskill = 0;
for (int i = 0; i < 4; i++) {
if (i != lowest && keptskill < keptcount) { //checking each index comparing it to the last lowest roll checking theres room in kept before writing
kept[keptskill] = dice [i];//saves values to array if theres room and value is not lowest and for printing later
total += kept[keptskill];//adds this to total
keptskill++;
}
}

cout << "Kept rolls: ";
  
for (int i = 0; i < keptcount; i++) {
    cout << kept[i] << " "; // traverse to print the rolls being summed
  }
  cout << "\nStat total: " << total << "\n"; //print total that will be used for sts change
}


                //references edits real values in struct
void assignStat(avatar& player, int statChoice, int score) { //using reference to change int value in struct
if (statChoice <= 0 || statChoice >= 7) {
  return;
}
    else if (statChoice == 1) {
    player.Str = score;
  } else if (statChoice == 2) { //using reference to change ints in struct
    player.Dex = score;
  } else if (statChoice == 3) {
    player.Con = score;
  } else if (statChoice == 4) {
    player.Int = score;
  } else if (statChoice == 5) {
    player.Wis = score;
  } else if (statChoice == 6) {
    player.Char = score;
  }
}
          //const so that the val;ues in the struct are not edited
bool emptystat(const avatar& player) {
  return player.Str == -1 || player.Dex == -1 || player.Con== -1 ||//checks for empty stats before saving
  player.Int == -1 || player.Wis == -1 || player.Char == -1;
}

bool saveAvatar(const avatar& player) {
  std::string txtfile = player.name + ".txt";
  std::ofstream out(txtfile);//name each file after player for multiple saves
  if (!out) {
    cout << "You stare into an empty abyss of yearning.\n"; //fail message
    return false;
  }

  out << "Hero: " << player.name << "\n\n" //save txt file table of stat block
  << std::left << std::setw(18) << "STRENGTH: "
  << std::right << std::setw(3) << player.Str << "\n"
  << std::left << std::setw(18) << "DEXTERITY: "
  << std::right << std::setw(3) << player.Dex << "\n"
  << std::left << std::setw(18) << "CONSTITUTION: "
  << std::right << std::setw(3) << player.Con << "\n"
  << std::left << std::setw(18) << "INTELLIGENCE: "
  << std::right << std::setw(3) << player.Int << "\n"
  << std::left << std::setw(18) << "WISDOM: "
  << std::right << std::setw(3) << player.Wis << "\n"
  << std::left << std::setw(18) << "CHARISMA: "
  << std::right << std::setw(3) << player.Char << "\n";

out.close();
if (!out) {
  cout << "Your skills seem to be clouded in mist and therefore unpercievable. (player.txt error)\n";
  return false; // fail message
}

cout << player.name << "'s skills have been recorded to .txt.\n";
return true; //success message
}

void create(avatar& player) {
  player = {"", -1, -1, -1, -1, -1, -1}; //declaring struct and fill ints for emptystat helper
  int assignments = 0;

  cout << "What is Your name hero?\n";
  if (!std::getline(cin, player.name) || player.name.empty()) { //using a pointer to change name in struct
    cout << "A name is required. >:(\n";
    return; //checking for empty or failure
  }

  cout << "Ah yes, " << player.name << " we've been waiting on your arrival.";

  std::string p1;
  bool rolling = true;

  while (true) { //repeats character creation loop
    while (true) { //repeats roll prompt
      cout << "\nPress Enter to roll, or type the hidden word: ";
      if (!std::getline(cin, p1)) { //checks for failure
        return;
      }

      if (p1.empty() || p1 == "roll" || p1 == "Roll") {
        break; //breaks roll loop to continue to stats
      }

      cout << "Nice try, you JEST! " << p1
           << " is not gonna get you anywhere!\n";
    }

    int kept[3] = {0, 0, 0}; //declare array for rolls
    int score = 0;
    rollStat(kept, 3, score); //no pointers no references cause copies are fine

    cout << "\nChoose a skill to assign its value:\n"
         << "1.) Strength\n"
         << "2.) Dexterity\n"
         << "3.) Constitution\n"
         << "4.) Intelligence\n"
         << "5.) Wisdom\n"
         << "6.) Charisma\n";
    int statChoice = askStat(); //menu choice helper
    if (statChoice == 0) { //check for failure
      return;
    }
    assignStat(player, statChoice, score); //helper takes score and stores it
    assignments++;

    cout << "Skill Assigned. Total assigned: " << assignments << "\n";
    
    
    if (!emptystat(player)) { //checks for empty stat to prompt for saving
      cout << "You've assigned six skills! You can save your sheet or re-roll.\n"
           << "1.) Keep Rolling\n"
           << "2.) Save and Exit\n";

      int action = askChoice(); //helper function returns value

      if (action == 2) {
        if (emptystat(player)) {
          cout << "You must fill all skills!\n"; //in case of error
        } else if (saveAvatar(player)) {
          return;
        }
      }
    }
  }
}

int main() {
  std::cout << "CIS 5 Final Project\n\n TTRPG Skill Sheet Builder\n";
std::srand(static_cast<unsigned>(std::time(nullptr))); //seed for RNG

  avatar player;
  int choice;//declared globally for menu choice helper
  do {
    printmainMenu();
    choice = askChoice();
    if (choice == 1) {
      create(player);
    }
  } while (choice != 2);

  cout << "Fare thee well, oh maidenless one!\n";

  return 0;
}
