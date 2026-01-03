#include <iostream>
#include <unordered_map>
#include <stack>
#include <string>
#include <chrono>
#include <thread>
#include "StoryNode.cpp"
using namespace std;

class StoryEngine {
private:
    unordered_map<int, StoryNode> graph;
    stack<int> history;
    int currentNode;

public:
    void addNode(StoryNode node) {
        graph[node.id] = node;
    }
    void typeWriter(const string &text, int delay = 50) { // delay in milliseconds
        for (char c : text) {
            cout << c << flush;           // print char
            this_thread::sleep_for(chrono::milliseconds(delay)); // wait
        }
        cout << endl;
    }
    void start(int startId) {
        currentNode = startId;
        system("cls");
        typeWriter("\n\n...Something unseen is watching your every step. Choose wisely...\n", 50);

        cin.ignore(); // Clear any leftover input
        cin.get();
        run();
    }

    void run() {
        while (true) {
            system("cls");
            StoryNode node = graph[currentNode];

            cout << node.text << "\n\n";

            if (node.choices.empty()) {
                cout << "THE END\n";
                return;
            }

            for (int i = 0; i < node.choices.size(); i++) {
                cout << (i + 1) << ". " << node.choices[i] << endl;
            }

            cout << "\nType choice number or 'back': ";
            string input;
            cin >> input;

            if (input == "back" || input == "BACK" || input == "Back") {
                if (!history.empty()) {
                    currentNode = history.top();
                    history.pop();
                } else {
                    cout << "Already at start. Can't go back.\n";
                    cin.ignore();
                    cin.get();
                }
                continue;
            }

            // CHECK: DIGITS ONLY
            bool isNumber = true;
            for (char c : input) {
                if (!isdigit(c)) {
                    isNumber = false;
                    break;
                }
            }

            if (!isNumber) {
                cout << "\n Invalid input! Only numbers allowed.\n";
                cin.ignore();
                cin.get();
                continue;
            }

            // SAFE stoi
            int choice = stoi(input);

            // RANGE VALIDATION
            if (choice < 1 || choice > node.choices.size()) {
                cout << "\n Invalid choice! Enter a valid option.\n";
                cin.ignore();
                cin.get();
                continue;
            }

            // VALID — MOVE FORWARD
            history.push(currentNode);
            currentNode = node.nextNodes[choice - 1];

        }
    }
};
