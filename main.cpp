// CIS 5 Final Project
// Programming Concepts and Methodology I
// Moreno Valley College, Fall 2026
// Student name: Betsy Caudel

#include <iostream>
#include <string>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using std::string;
using std::cin;
using std::cout;
using std::endl;
using std::setw;

std::string banner(const std::string& name) {
  return "Hello, " + name + "! Welcome to the Twisted Wonderland Quiz.";
}

struct Question {
   string prompt;
   string answer;
   int points;
  };

  // Prints the question and how many points for the question when asking the user.
  void printQuestion(const Question& q) {
    cout << "Question: " << q.prompt << endl;
    cout << "Points: " << q.points << endl;
  }

  // Randomizes the order of the questions using a pointer and rand().
  void randomizeQuestions(Question* quiz, int size) {
    for (int i = 0; i < size; ++i) {
      int randIndex = rand() % size;
      Question temp = quiz[i];
      quiz[i] = quiz[randIndex];
      quiz[randIndex] = temp;
    }
  }

  // Uses references to update the score and mark wrong answers.
  void ask(const Question& q, int& score, bool& wrong) {
    printQuestion(q);

    string answerGiven = " ";
    cout << "Your answer: ";
    cin >> answerGiven;
    if (answerGiven == q.answer) {
      cout << "Correct!" << endl << endl;
      score += q.points;
      wrong = false;
    } else{
      cout << "Wrong." << endl << endl;
      wrong = true;
    }
  }

int main() {
  cout << "CIS 5 Final Project" << endl << endl;

  string name;
  cout << "Name: ";
  cin >> name;
  cout << banner(name) << endl << endl;

  int score = 0;

  Question a{"Which NRC dorm is based on the movie 'Sleeping Beauty'?", "Diasomnia", 5};
  Question b{"Which student has been held back a year?", "Leona", 10};
  Question c{"What is the name of the Yuu in 'Book of Heartslabyul'?", "Yuuken", 15};
  Question d{"Who is the oldest character in Diasomnia", "Lilia", 10};
  Question e{"Which character is inspired by the Cheshire cat?", "Chenya", 5};
  Question f{"Who is Neige's secret fan?", "Rook", 10};
  Question g{"Which dorm dressed as pirates for the Halloween event?", "Savanaclaw", 5};
  Question h{"Who is the alchemy teacher?", "Crewel", 5};
  Question i{"How many students overblot by the end of book 7?", "7", 5};
  Question j{"What is included in both the leech twin's favorite foods?", "Octopus", 15};
  Question k{"Which of the leech twins messes with Riddle?", "Floyd", 5};
  Question l{"Who is Ignyhide's housewarden?", "Idia", 5};
  Question m{"Is Crowley useful?", "No", 20};
  Question n{"Which character is obsessed with people brushing their teeth correctly?", "Trey", 15};
  Question o{"Which character absolutely hates bugs?", "Jamil", 10};

  // Questions are put into an array in order to randomize them.
  Question quiz[15] = {a, b, c, d, e, f, g, h, i, j, k, l, m, n, o};
  bool wrongAnswer[15] = {false};

  // Randomizes the order of the questions.
  srand(time(0));
  randomizeQuestions(quiz, 15);

  // Asks question and checks if answer is right or wrong.
  for (int i = 0; i < 15; ++i) {
    ask(quiz[i], score, wrongAnswer[i]);
  }

  // Tracks and shows score at the end.
  cout << "Your score is " << score << " out of 140." << endl << endl;

  // Tell the question and answer at the end of the quiz if the user got it wrong.
  for (int i = 0; i < 15; ++i) {
    if (wrongAnswer[i]) {
      cout << setw(15) << "Question: " << quiz[i].prompt << endl;
      cout << setw(15) << "Answer: " << quiz[i].answer << endl;
    }
  }

  return 0;
}