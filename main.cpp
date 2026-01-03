#include <iostream>
#include "StoryEngine.cpp"  // include engine directly
using namespace std;

int main() {
    StoryEngine engine;
    string input;
    int choice;

    while (true) {
        cout << "\n=============================\n";
        cout << "       STORY FLOW ENGINE\n";
        cout << "=============================\n";
        cout << "1. Start Story\n";
        cout << "2. Exit\n";
        cout << "Choose an option: ";
        cin >> choice;

        bool isNumber = true;
        for (char c : input) {
            if (!isdigit(c)) {
                isNumber = false;
                break;
            }
        }

        if (!isNumber) {
            cout << "\n Invalid input! Numbers only.\n";
            continue;  // back to menu
        }

        if (choice == 1) {
            break; // story start karega
        }
        else if (choice == 2) {
            cout << "\nExiting... Goodbye!\n";
            return 0;
        }
        else {
            cout << "\nInvalid choice. Try again.\n";
        }
    }

    // NODE 1
    StoryNode n1(1, "\nYou woke up in a dark forest. Two paths lie ahead.");
    n1.addChoice("Walk towards the village", 2);
    n1.addChoice("Enter the mysterious cave", 3);
    engine.addNode(n1);

    // NODE 2
    StoryNode n2(2, "You arrive at a peaceful village. People seem scared.");
    n2.addChoice("Talk to the village chief", 4);
    n2.addChoice("Explore the market", 5);
    n2.addChoice("Rest at the guest house", 6);
    engine.addNode(n2);

    // NODE 3
    StoryNode n3(3, "You hide inside the cave, you hear strange noises.");
    n3.addChoice("Light a torch", 7);
    n3.addChoice("Move deeper into the cave", 8);
    n3.addChoice("Go Back", 1);
    engine.addNode(n3);

    // NODE 4
    StoryNode n4(4, "The chief warns you of danger and asks you to leave.");
    n4.addChoice("Take his advice and leave", 9);
    n4.addChoice("Ignore him and explore village", 10);
    engine.addNode(n4);

    // NODE 5
    StoryNode n5(5, "You find rare items in the market");
    n5.addChoice("Buy magical potion", 11);
    n5.addChoice("Steal from a merchant", 12);
    engine.addNode(n5);

    // NODE 6
    StoryNode n6(6, "While resting you overhear a secret conversation");
    n6.addChoice("Follow the suspicious stranger", 13);
    n6.addChoice("Ignore and sleep", 14);
    engine.addNode(n6);

    // NODE 7
    StoryNode n7(7, "The torch reveals hidden paintings. A path opens.");
    n7.addChoice("Follow the secret path", 15);
    n7.addChoice("Go back to cave entrance", 3);
    engine.addNode(n7);

    // NODE 8
    StoryNode n8(8, "A monster tries to attack you in the dark but you...");
    n8.addChoice("Fight with sword", 16);
    n8.addChoice("Run away", 3);
    engine.addNode(n8);

    // NODE 9
    StoryNode n9(9, "You left the village safely and safe you life");
    engine.addNode(n9);

    // NODE 10
    StoryNode n10(10, "You explore the village");
    n10.addChoice("A thief notice you and comes after you", 17);
    engine.addNode(n10);

    // NODE 11
    StoryNode n11(11, "Potion gives you super strength");
    n11.addChoice("Go fight monster in cave", 18);
    n11.addChoice("Explore forest", 19);
    engine.addNode(n11);

    // NODE 12
    StoryNode n12(12, "Merchant catches you stealing and you...");
    n12.addChoice("Run", 3);
    n12.addChoice("Surrender", 20);
    engine.addNode(n12);

    // NODE 13
    StoryNode n13(13, "Stranger leads you to a hidden treasure map");
    n13.addChoice("Go to treasure location", 21);
    engine.addNode(n13);

    // NODE 14
    StoryNode n14(14, "You sleep peacefully. Nothing happens");
    engine.addNode(n14);

    // NODE 15
    StoryNode n15(15, "Leads to ancient treasure");
    n15.addChoice("Open treasure", 22);
    engine.addNode(n15);

    // NODE 16
    StoryNode n16(16, "You fight bravely and kill the monster");
    n16.addChoice("Go to treasure", 22);
    engine.addNode(n16);

    // NODE 17
    StoryNode n17(17, "Thief catches you, you escaped but lose your items");
    n17.addChoice("Return to inn", 14);
    engine.addNode(n17);

    // NODE 18
    StoryNode n18(18, "potion helps you to defeat cave monster");
    n18.addChoice("Take treasure", 22);
    engine.addNode(n18);

    // NODE 19
    StoryNode n19(19, "you find hidden herbs and magical flowers");
    n19.addChoice("Take treasure", 22);
    engine.addNode(n19);

    // NODE 20
    StoryNode n20(20, "Caught stealing, you get punished. Bad Ending.");
    engine.addNode(n20);

    // NODE 21
    StoryNode n21(21, "you find location of hidden treasure");
    n21.addChoice("Open treasure", 22);
    engine.addNode(n21);

    // NODE 22
    StoryNode n22(22, "You reach the treasure and become rich and famous");
    engine.addNode(n22);

    engine.start(1);

    return 0;
}
