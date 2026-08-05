#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
class Player
{
private:
    string name;
    int score;

public:
    Player(string n, int s = 0)
    {
        name = n;
        score = s;
    }
    string getname()
    {
        return name;
    }
    int getscore()
    {
        return score;
    }
    void addscore(int point)
    {
        score += point;
    }
    void display()
    {
        cout << "Your Name Is :" << name << endl;
        cout << "-----------------------" << endl;
        cout << "Your Score :" << score << endl;
    }
};
class GuessGame
{
private:
    int secretname;
    int maxrange;

public:
    GuessGame(int m = 100)
    {
        maxrange = m;
        secretname =  (rand() % maxrange) + 1;
    }
    void playround(Player &p1)
    {
        int guess;
        int attempts = 0;
        do
        {
            cout << "Enter Your Gusee "<<endl;
            cin >> guess;
            attempts++;

            if (guess < secretname)
            {
                cout << "Too Low! Try a bigger number." << endl;
            }
            else if (guess > secretname)
            {
                cout << "Too High! Try a smaller number." << endl;
            }
            else
            {
                cout << "Correct! You guessed it in " << attempts << " attempts!" << endl;
                p1.addscore(100 - (attempts * 5));
            }
        }

        while (guess != secretname);
    }
};
int main()
{
    srand (time(0));
     Player pp("Omer");
     GuessGame game(100);
     game.playround(pp);
     cout << "\n--- Player Stats ---" << endl;
     pp.display();
     return 0;
}