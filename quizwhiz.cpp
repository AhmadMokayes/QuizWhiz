#include <iostream>
#include <cctype>
using namespace std;

struct Question {
    string text;
    string options[4];
    char correctOption;
};

void askQuestion(const Question& q, int& score) {
    cout << q.text << endl;
    for (int i = 0; i < 4; i++) {
        cout << char('A' + i) << ". " << q.options[i] << endl;
    }

    char answer;
    cout << "Your answer: ";
    cin >> answer;
    answer = toupper(answer);

    if (answer == q.correctOption) {
        cout << "Correct!\n\n";
        score++;
    } else {
        cout << "Wrong! Correct answer: " << q.correctOption << "\n\n";
    }
}
int main() {
    Question quiz[] = {
        {"What is the capital of France?", {"Berlin", "Madrid", "Paris", "Rome"}, 'C'},
        {"Which planet is known as the Red Planet?", {"Earth", "Mars", "Jupiter", "Venus"}, 'B'},
        {"Who wrote 'Hamlet'?", {"Shakespeare", "Dickens", "Tolstoy", "Hemingway"}, 'A'},
        {"What is the boiling point of water?", {"90C", "100C", "120C", "80C"}, 'B'},
        {"Which language is used for Android development?", {"Swift", "Kotlin", "Python", "Ruby"}, 'B'}
    };

    char playAgain;
    do {
        int score = 0;
        cout << "\nWelcome to QuizWhiz!\n\n";
        for (const auto& q : quiz) {
            askQuestion(q, score);
        }

        cout << "Final Score: " << score << "/" << sizeof(quiz)/sizeof(quiz[0]) << "\n";
        cout << "Play again? (Y/N): ";
        cin >> playAgain;
        playAgain = toupper(playAgain);
        cout << "\n";
    } while (playAgain == 'Y');

    cout << "Thanks for playing QuizWhiz!\n";
    return 0;
}
