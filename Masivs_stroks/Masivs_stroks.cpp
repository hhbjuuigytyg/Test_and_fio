#include <iostream>
#include <string>
using namespace std;

class Test {
private:
    static const int SIZE = 3;
    string questions[SIZE];         
    int scores[SIZE];                
    int totalScore;

public:
    Test() {
        questions[0] = "Do you like pingas? (Yes/No): ";
        questions[1] = "Do you want to work with C++? (Yes/No): ";
        questions[2] = "Monday Is Tomorrow ? (Yes/No): ";

        scores[0] = 3;
        scores[1] = 3;
        scores[2] = 4;

        totalScore = 0;
    }

    void runTest() {
        string answer;
        for (int i = 0; i < SIZE; i++) {
            cout << questions[i];
            cin >> answer;
            if (answer == "Yes" || answer == "yes") {
                totalScore += scores[i];
            }
        }
        cout << "\nYour total score: " << totalScore << endl;
    }
};

class FullName {
private:
    string fullName;
    string invalidChars;

public:
    FullName(string chars = "!@#$%^&*()_+=1234567890?/|\\{}[];:'\"<>") {
        invalidChars = chars;
    }

    void inputName() {
        cout << "\nEnter your Full Name - ";
        cin.ignore();
        getline(cin, fullName);
    }

    bool validate() {
        for (char c : fullName) {
            if (!(isalpha(c) || c == ' ' || c == '.')) {
                return false;
            }
        }
        return true;
    }

    void showResult() {
        if (validate()) {
            cout << "Name is valid - " << fullName << endl;
        }
        else {
            cout << "Invalid characters in name - " << fullName << endl;
        }
    }
};


int main() {
    Test test;
    test.runTest();

    FullName validator;
    validator.inputName();
    validator.showResult();
}
