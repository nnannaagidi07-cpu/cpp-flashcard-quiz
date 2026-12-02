#include <iostream>
#include <vector>
#include <string>

using namespace std;

// 1. Struct to hold a question and its matching answer
struct Flashcard {
    string question;
    string answer;
};

// 2. Function to load default starter flashcards
void loadStarterDeck(vector<Flashcard>& deck) {
    deck.push_back({"What keyword groups different variables under one name in C++?", "struct"});
    deck.push_back({"Which C++ container acts like a dynamic array that can grow in size?", "vector"});
    deck.push_back({"What header file is required to use cout and cin?", "iostream"});
    deck.push_back({"Which loop is best when you know the exact number of iterations?", "for"});
    deck.push_back({"What operator is used to check if two values are equal?", "=="});
}

// 3. Function to add a custom flashcard to the deck
void addFlashcard(vector<Flashcard>& deck) {
    Flashcard card;
    cin.ignore();

    cout << "\nEnter your study question: ";
    getline(cin, card.question);

    cout << "Enter the exact answer: ";
    getline(cin, card.answer);

    deck.push_back(card);
    cout << "Flashcard added! Total cards in deck: " << deck.size() << "\n";
}

// 4. Function to view all flashcards in the deck
void viewDeck(const vector<Flashcard>& deck) {
    if (deck.empty()) {
        cout << "\nYour flashcard deck is empty.\n";
        return;
    }

    cout << "\n--- Study Flashcard Deck ---\n";
    for (int i = 0; i < deck.size(); i++) {
        cout << i + 1 << ". Q: " << deck[i].question << "\n"
             << "   A: " << deck[i].answer << "\n";
    }
}

// 5. Function to run the interactive quiz and calculate the score
void startQuiz(const vector<Flashcard>& deck) {
    if (deck.empty()) {
        cout << "\nAdd some flashcards first before starting a quiz!\n";
        return;
    }

    int score = 0;
    string userAnswer;
    cin.ignore();

    cout << "\n--- Starting Quiz (" << deck.size() << " Questions) ---\n";
    for (int i = 0; i < deck.size(); i++) {
        cout << "\nQuestion " << i + 1 << ": " << deck[i].question << "\n";
        cout << "Your answer: ";
        getline(cin, userAnswer);

        if (userAnswer == deck[i].answer) {
            cout << "Correct!\n";
            score++;
        } else {
            cout << "Incorrect. The correct answer was: " << deck[i].answer << "\n";
        }
    }

    double percentage = (static_cast<double>(score) / deck.size()) * 100.0;
    cout << "\n=== Quiz Complete! ===\n";
    cout << "Final Score: " << score << " / " << deck.size() 
         << " (" << percentage << "%)\n";
}

int main() {
    vector<Flashcard> deck;
    int choice = 0;

    // Load 5 starter CS questions automatically
    loadStarterDeck(deck);

    while (choice != 4) {
        cout << "\n=== Study Flashcard Quiz App ===\n";
        cout << "1. Take Study Quiz\n";
        cout << "2. Add New Flashcard\n";
        cout << "3. View All Flashcards\n";
        cout << "4. Exit\n";
        cout << "Choose an option: ";
        cin >> choice;

        if (choice == 1) {
            startQuiz(deck);
        } else if (choice == 2) {
            addFlashcard(deck);
        } else if (choice == 3) {
            viewDeck(deck);
        } else if (choice == 4) {
            cout << "Good luck with your studying!\n";
        } else {
            cout << "Invalid option. Please enter 1-4.\n";
        }
    }

    return 0;
}
