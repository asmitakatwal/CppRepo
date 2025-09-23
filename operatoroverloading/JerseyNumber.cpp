#include <iostream>
using namespace std;

class SoccerPlayer {
private:
    int jerseyNumber;
    int goals;
    int assists;

public:
    // Default constructor
    SoccerPlayer() : jerseyNumber(0), goals(0), assists(0) {}

    // Parameterized constructor
    SoccerPlayer(int jn, int g, int a) : jerseyNumber(jn), goals(g), assists(a) {}

    // Overloading the > operator
    bool operator>(const SoccerPlayer& sp) const {
        return (goals + assists) > (sp.goals + sp.assists);
    }

    // Method to display the player's details
    void display() const {
        cout << "Jersey Number: " << jerseyNumber
             << ", Goals: " << goals
             << ", Assists: " << assists << endl;
    }

    // Method to get the total points (goals + assists)
    int totalPoints() const {
        return goals + assists;
    }
};

int main() {
    // Create an array of 11 soccer players
    SoccerPlayer players[11] = {
        SoccerPlayer(1, 10, 5),
        SoccerPlayer(2, 8, 6),
        SoccerPlayer(3, 15, 3),
        SoccerPlayer(4, 12, 4),
        SoccerPlayer(5, 5, 7),
        SoccerPlayer(6, 7, 8),
        SoccerPlayer(7, 11, 9),
        SoccerPlayer(8, 6, 2),
        SoccerPlayer(9, 13, 6),
        SoccerPlayer(10, 9, 4),
        SoccerPlayer(11, 4, 5)
    };

    // Find the player with the greatest total of goals plus assists
    SoccerPlayer bestPlayer = players[0];
    for (int i = 1; i < 11; ++i) {
        if (players[i] > bestPlayer) {
            bestPlayer = players[i];
        }
    }

    // Display the best player's details
    cout << "The player with the greatest total of goals plus assists is:" << endl;
    bestPlayer.display();
    cout << "Total points: " << bestPlayer.totalPoints() << endl;

    return 0;
}
