#include <string>
#include <vector>
using namespace std;

class StoryNode {
public:
    int id;
    string text;
    vector<string> choices;
    vector<int> nextNodes;

    StoryNode() {}

    StoryNode(int id, string text) {
        this->id = id;
        this->text = text;
    }

    void addChoice(string choiceText, int nextId) {
        choices.push_back(choiceText);
        nextNodes.push_back(nextId);
    }
};
