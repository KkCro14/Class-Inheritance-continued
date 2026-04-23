#include <iostream>
using namespace std;

// Game class with a private member variable 'score'
class Game
{
private:
    int score;
public:

    void setScore(int newScore)
    {
        score = newScore; // This will cause an error because 'score' is private in Game
    }

    int getScore()
    {
        return score; // This will also cause an error because 'score' is private in Game
    }

};

// Player class inherits from Game
class Player : public Game
{
private:
    string name;
public:
    void setName(string playerName)
    {
        name = playerName;
    }

    void DisplayScore()
    {
        cout << endl;
        cout << name << "'s score: " << getScore() << endl; // This will also cause an error

        if(getScore() >= 80)
        {
            cout << "Level: Winner!" << endl;
        }
        else
        {
            cout << "Level: Try Again!" << endl;
        }
    }
};

int main()
{
    // Create a Player object and set its name and score
    Player player1;
    string playerName;
    int playerScore;

    cout << "Enter player's name: ";
    getline(cin, playerName);
    cout << "Enter player's score: ";
    cin >> playerScore;

    player1.setName(playerName);
    player1.setScore(playerScore); 
    player1.DisplayScore(); 
    
    

    return 0;
}