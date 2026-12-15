# CIS 5 Final Project

CIS 5 (Programming Concepts and Methodology I), Moreno Valley College, Fall 2026.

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

Sample Run:

```
CIS 5 Final Project

Name: Betsy
Hello, Betsy! Welcome to the Twisted Wonderland Quiz.

Question: Who is the alchemy teacher?
Points: 5
Your answer: Crewel
Correct!

Question: Which dorm dressed as pirates for the Halloween event?
Points: 5
Your answer: Savanaclaw
Correct!

Question: Is Crowley useful?
Points: 20
Your answer: No
Correct!

Question: Who is Ignyhide's housewarden?
Points: 5
Your answer: Idia
Correct!

Question: How many students overblot by the end of book 7?
Points: 5
Your answer: 7
Correct!

Question: What is included in both the leech twin's favorite foods?
Points: 15
Your answer: Octopus
Correct!

Question: What is the name of the Yuu in 'Book of Heartslabyul'?
Points: 15
Your answer: Yuuken
Correct!

Question: Which character is obsessed with people brushing their teeth correctly?
Points: 15
Your answer: Trey
Correct!

Question: Which of the leech twins messes with Riddle?
Points: 5
Your answer: Floyd
Correct!

Question: Which character is inspired by the Cheshire cat?
Points: 5
Your answer: Chenya
Correct!

Question: Which student has been held back a year?
Points: 10
Your answer: Leona
Correct!

Question: Who is Neige's secret fan?
Points: 10
Your answer: Rook
Correct!

Question: Which character absolutely hates bugs?
Points: 10
Your answer: Jamil
Correct!

Question: Which NRC dorm is based on the movie 'Sleeping Beauty'?
Points: 5
Your answer: Diasomnia
Correct!

Question: Who is the oldest character in Diasomnia
Points: 10
Your answer: ?
Wrong.

Your score is 130 out of 140.

     Question: Who is the oldest character in Diasomnia
       Answer: Lilia
```

Write-up:

```
This program is a 15 question quiz. It first asks the user's name and then, after greeting them, it asks them the first question.
All the questions are put into an array, loops are used to ask all the questions, and if/else statements keep track of if the user
got the answer right or wrong. Functions are used for the greeting, to randomize, and to ask the questions. Struct is defined in
Question, showing the prompt, answer, and points. I used a pointer in randomizeQuestions and a reference in the ask function.
When showing the questions and answers the user got wrong, it is formatted using setw to make them more visible.
```

## Demo Video

Record a short video in which you show your editor or Codespaces, scroll through your source code, and run the program. Host the video on Google Drive or YouTube, and set the sharing permissions so that the instructor can view it. Paste the link in the space below.

**Demo video link:** https://drive.google.com/file/d/1OVOabl-qegSPMrgkb2FxaPx_YVFrJFLI/view?usp=sharing 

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
