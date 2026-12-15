# CIS 5 Final Project

CIS 5 (Programming Concepts and Methodology I), Moreno Valley College, Fall 2026.

## TTRPG Stat Block Generator

The TTRPG(tabletop role playing game) SBG is hosted by a particularly grumpy and wisened dungeon master, nonetheless he is here to ensure your sheet is filled correctly. In the main menu you can run the generator or quit the program. Once you run the program you will be prompted to enter a name for the hero/report. Through a series of simulated dice rolls the program allows the user to assign the values of these rolls to stats in their "character sheet". The lowest of four rolls is dropped and the remaining are summed for assignment. Assignments maybe overwritten an unlimited number of times according to your discretion, but once each skill contains a value the program will prompt the user to save their character sheet. A .txt file is then saved locally named after the hero/report. You can make as many sheets as you want!

As for the topics in class that I used in writing this, I tried to touch as many as I could. I used refferences to change values in helper functions as well as values in my struct. I used if statements to direct control flow and while loops to keep the user in parts of the program they need to stay in. I used multiple variable types and multiple function types as well. I was also able to use the concepts from these final weeks; write to a txt file format and save that file, use getline, and use an RNG.

## Real Run

CIS 5 Final Project

 TTRPG Skill Sheet Builder

Welcome to the realm!
1.) Create Stat Block
2.) Quit
1
What is Your name hero?
The Great Wizard Jenkins            
Ah yes, The Great Wizard Jenkins we've been waiting on your arrival.
Press Enter to roll, or type the hidden word: roll

The dice are rolling...
You got a 5!
You got a 3!
You got a 2!
You got a 4!
Lowest roll: 2
Kept rolls: 5 3 4 
Stat total: 12

Choose a skill to assign its value:
1.) Strength
2.) Dexterity
3.) Constitution
4.) Intelligence
5.) Wisdom
6.) Charisma
Choose a skill 1-6: 1
Skill Assigned. Total assigned: 1

Press Enter to roll, or type the hidden word: Roll

The dice are rolling...
You got a 1!
You got a 3!
You got a 2!
You got a 1!
Lowest roll: 1
Kept rolls: 3 2 1 
Stat total: 6

Choose a skill to assign its value:
1.) Strength
2.) Dexterity
3.) Constitution
4.) Intelligence
5.) Wisdom
6.) Charisma
Choose a skill 1-6: 2
Skill Assigned. Total assigned: 2

Press Enter to roll, or type the hidden word: 

The dice are rolling...
You got a 2!
You got a 6!
You got a 3!
You got a 1!
Lowest roll: 1
Kept rolls: 2 6 3 
Stat total: 11

Choose a skill to assign its value:
1.) Strength
2.) Dexterity
3.) Constitution
4.) Intelligence
5.) Wisdom
6.) Charisma
Choose a skill 1-6: 3
Skill Assigned. Total assigned: 3

Press Enter to roll, or type the hidden word: 4
Nice try, you JEST! 4 is not gonna get you anywhere!

Press Enter to roll, or type the hidden word: 

The dice are rolling...
You got a 4!
You got a 6!
You got a 5!
You got a 2!
Lowest roll: 2
Kept rolls: 4 6 5 
Stat total: 15

Choose a skill to assign its value:
1.) Strength
2.) Dexterity
3.) Constitution
4.) Intelligence
5.) Wisdom
6.) Charisma
Choose a skill 1-6: 4
Skill Assigned. Total assigned: 4

Press Enter to roll, or type the hidden word: 

The dice are rolling...
You got a 4!
You got a 2!
You got a 5!
You got a 1!
Lowest roll: 1
Kept rolls: 4 2 5 
Stat total: 11

Choose a skill to assign its value:
1.) Strength
2.) Dexterity
3.) Constitution
4.) Intelligence
5.) Wisdom
6.) Charisma
Choose a skill 1-6: 5
Skill Assigned. Total assigned: 5

Press Enter to roll, or type the hidden word: 6
Nice try, you JEST! 6 is not gonna get you anywhere!

Press Enter to roll, or type the hidden word: 

The dice are rolling...
You got a 2!
You got a 4!
You got a 4!
You got a 4!
Lowest roll: 2
Kept rolls: 4 4 4 
Stat total: 12

Choose a skill to assign its value:
1.) Strength
2.) Dexterity
3.) Constitution
4.) Intelligence
5.) Wisdom
6.) Charisma
Choose a skill 1-6: 7
YOU FOOL! Type a number from 1 to 6.
Choose a skill 1-6: 6
Skill Assigned. Total assigned: 6
You've assigned six skills! You can save your sheet or re-roll.
1.) Keep Rolling
2.) Save and Exit
1

Press Enter to roll, or type the hidden word: 

The dice are rolling...
You got a 2!
You got a 3!
You got a 5!
You got a 4!
Lowest roll: 2
Kept rolls: 3 5 4 
Stat total: 12

Choose a skill to assign its value:
1.) Strength
2.) Dexterity
3.) Constitution
4.) Intelligence
5.) Wisdom
6.) Charisma
Choose a skill 1-6: 5
Skill Assigned. Total assigned: 7
You've assigned six skills! You can save your sheet or re-roll.
1.) Keep Rolling
2.) Save and Exit
2
The Great Wizard Jenkins's skills have been recorded to .txt.

Welcome to the realm!
1.) Create Stat Block
2.) Quit
2
Fare thee well, oh maidenless one!


## Overview

This assignment is a cumulative C++ program that uses the skills taught throughout the course. You may choose the scenario for your program. A report, a menu-driven utility, or a quiz are all acceptable, provided the requirements below are met.

## Requirements

Your program must use all of the following:

- Variables and control flow, including `if`, `else`, and a loop
- Functions
- At least one array
- A pointer and a reference
- `std::string` and a struct
- `iostream`: `cout`, and `cin` or `getline`
- `iomanip`, including `setw`, so that a report or table lines up
- One additional library introduced in Week 15: `fstream`, `cctype`, or `rand`

The following are not allowed:

- Classes
- The `vector` container
- Images
- Topics that were not covered in class

## Getting Started

1. Open the starter repository at [https://github.com/RCCD-SW/CIS-5-Final-Project](https://github.com/RCCD-SW/CIS-5-Final-Project). Click **Use this template**, or **Fork**, to create a repository under your own GitHub account. The repository must be public so that the instructor can open it.
2. Clone your repository, or open it in GitHub Codespaces, Visual Studio 2022, Replit, or a campus lab machine.
3. Write your program in `main.cpp`. The starter file compiles as written. Add your name in the comment at the top and develop your program in that file.
4. Compile and run your program:

```bash
g++ -std=c++17 -Wall -Wextra -o final main.cpp && ./final
```

To compile and run the in-class example:

```bash
g++ -std=c++17 -Wall -Wextra -o battle-demo battle-demo.cpp && ./battle-demo
```

In Visual Studio on Windows, open the `.cpp` file and use **Local Windows Debugger**.

## Example Program

`battle-demo.cpp` is an in-class example. Compile and run it, and be prepared to explain how it uses a variable, a conditional, a pointer, a reference, a struct, `cout`, and input. Submit your own program, written in `main.cpp`.

## README Write-Up

In this README, add a short explanation written in your own words. State what your program does, which course topics it uses, and paste a sample run from a session you actually completed.

The sample session below is only an illustration of format. Your program will differ.

```
Name: Ada Lee
Score: 91.5
Name: Ben
Score: 78
Name: Cy
Score: 64.25

Name      Score
Ada Lee    91.5
Ben        78.0
Cy         64.2
Wrote report.txt
```

Example write-up:

```
This program reads three names and scores, prints a table that lines up, and writes the same table to a file. setw and left/right set the columns. A struct holds each row. A pointer is used to update a count. I used getline so a name can have a space.
```

## Demo Video

Record a short video in which you show your editor or Codespaces, scroll through your source code, and run the program. Host the video on Google Drive or YouTube, and set the sharing permissions so that the instructor can view it. Paste the link in the space below.

**Demo video link:** https://drive.google.com/file/d/1QvT_bXBq-CnkEM6z2xMN1ASVc5RBrut7/view?usp=sharing

## Submission

Submit two links in the Canvas Week 16 assignment titled **Final**: the URL of your GitHub repository, and the link to your demo video. The assignment is due Monday, December 14, 2026, at 11:59 PM Pacific Time. No submission is required in Week 15 for this project. Weekly discussions follow their usual schedule and are not part of this Canvas assignment.

## Grading

The final is worth 300 points: 150 points for the code and 150 points for the video.

| Criterion | Points |
|-----------|-------:|
| Code that meets the requirements | 150 |
| Video explanation | 150 |

A missing program, video, or repository earns a score of 0. A video with no audio is capped at 60 of the 150 video points. Late work loses 10 percent per day.

## Academic Integrity

You may use artificial intelligence tools as a study aid. The program and the written explanation must be your own work. Work that you cannot explain will receive a zero.
