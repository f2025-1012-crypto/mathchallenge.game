#ifndef MATHCHALLENGE_H
#define MATHCHALLENGE_H

#include "Game.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std;

// AI Disclosure: This class was structured with assistance from Claude (Anthropic).
// Logic and OOP design were reviewed and understood by the student.

class MathChallenge : public Game {
private:
    int numQuestions;

    // Generate a random arithmetic question and return the correct answer
    int generateQuestion(int questionNum) {
        int a = rand() % 20 + 1;
        int b = rand() % 20 + 1;
        int opChoice = rand() % 3; // 0=add, 1=subtract, 2=multiply
        int answer;
        char op;

        switch (opChoice) {
            case 0: op = '+'; answer = a + b; break;
            case 1: op = '-'; answer = a - b; break;
            case 2: op = '*'; answer = a * b; break;
            default: op = '+'; answer = a + b;
        }

        cout << "Q" << questionNum << ": " << a << " " << op << " " << b << " = ? ";
        return answer;
    }

public:
    MathChallenge() : Game("Math Challenge"), numQuestions(5) {}

    void showInstructions() override {
        cout << "\n=== MATH CHALLENGE ===" << endl;
        cout << "Answer " << numQuestions << " arithmetic questions." << endl;
        cout << "Operations: addition (+), subtraction (-), multiplication (*)" << endl;
        cout << "Each correct answer gives +1 point." << endl;
        cout << "Press Enter to start...\n";
        cin.ignore();
        cin.get();
    }

    void play() override {
        score = 0;
        srand(time(0));

        cout << "\n--- Math Challenge Started ---" << endl;

        for (int i = 1; i <= numQuestions; i++) {
            int correctAnswer = generateQuestion(i);
            int userAnswer;

            if (!(cin >> userAnswer)) {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Invalid input. Skipping question." << endl;
                continue;
            }

            if (userAnswer == correctAnswer) {
                cout << "Correct! +1 point" << endl;
                score++;
            } else {
                cout << "Wrong! Correct answer was: " << correctAnswer << endl;
            }
        }

        cout << "\nMath Challenge Over! Your score: " << score << "/" << numQuestions << endl;
    }
};

#endif // MATHCHALLENGE_H
