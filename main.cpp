#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;
// The card deck has four suits: Spades, Clubs, Hearts, Diamonds
const int Spades = 0;
const int Clubs = 1;
const int Hearts = 2;
const int Diamonds = 3;
// Each suit has 13 cards
const string Suits[] = {"Spades", "Clubs", "Hearts", "Diamonds"};

const string Ranks[] = {"Ace", "2", "3", "4", "5", "6", "7", "8", "9", "10", "Jack", "Queen", "King"};


struct Card {
    int suit; // suit of the card
    int rank; // rank of the card
    string suitName = Suits[suit];
    string rankName = Ranks[rank];
    int JackEyes() { // check if the jack card is a one-eye or a two-eye jack
        if (rankName == "Jack") {
            if ((suitName == "Spades")||(suitName == "Hearts")) {
                return 1;
            }
            if ((suitName == "Clubs")|| (suitName == "Diamonds")) {
                return 2;
            }
        } else {
            return 0;
        }
    }
    int position() {
        return rank + 13*suit;
    }
};
// Normally there 52 cards in each deck
// However, Sequence contains two decks of cards


// There are either two or three teams in each game
const int Empty = 0;
const int Green = 1;
const int Blue = 2;
const int Red = 3;
const string Colors[] = {"Empty", "Green", "Blue", "Red"};
class Team { // Team class
    // represents a team of players

};
class Board { // Board class
    /* represents the game board
    * the board contains a 10 by 10 grid of cards
    * with two instances of the same card
    * and the end space in each line being free spaces
    */
    public:
    void InitializeBoard() { // sets all the board spaces into empty
        for (int i = 0; i < 10; i++) {
            for (int j = 0; j < 10; j++) {
                Spaces[i][j] = 0;
            }
        }
    }
    void InsertChip(const int chip, const Card& c) {
        switch (c.suit) {
            case Spades: {
                switch (c.rank) {
                    case 0: { // Ace of Spades
                        break;
                    }
                    case 1: { // Two of Spades
                        break;
                    }
                    case 2: break; // Three of Spades
                    case 3: break; // Four of Spades
                    case 4: break; // Five of Spades
                    case 5: break; // Six of Spades
                    case 6: break; // Seven of Spades
                    case 7: break;
                    case 8: break;
                    case 9: break;
                    case 10: {
                        break;
                    }
                    case 11: break;
                    case 12: break;
                    case 13: break;
                }
                break;
            }
            case Clubs: {
                switch (c.rank) {
                    case 0: {
                        break;
                    }
                    case 1: break;
                    case 2: break;
                    case 3: break;
                    case 4: break;
                    case 5: break;
                    case 6: break;
                    case 7: break;
                    case 8: break;
                    case 9: break;
                    case 10: {
                        break;
                    }
                    case 11: break;
                    case 12: break;
                    case 13: break;
                }
                break;
            }
            case Diamonds: {
                switch (c.rank) {
                    case 0: {
                        break;
                    }
                    case 1: break;
                    case 2: break;
                    case 3: break;
                    case 4: break;
                    case 5: break;
                    case 6: break;
                    case 7: break;
                    case 8: break;
                    case 9: break;
                    case 10: {
                        break;
                    }
                    case 11: break;
                    case 12: break;
                    case 13: break;
                }
                break;
            }
            case Hearts: {
                switch (c.rank) {
                    case 0: {
                        break;
                    }
                    case 1: break;
                    case 2: break;
                    case 3: break;
                    case 4: break;
                    case 5: break;
                    case 6: break;
                    case 7: break;
                    case 8: break;
                    case 9: break;
                    case 10: {
                        break;
                    }
                    case 11: break;
                    case 12: break;
                    case 13: break;
                }
                break;
            }
            default: break;
        }
    }

    protected:
        int Spaces[10][10]; /* The spaces in the board
        * 0 -> Empty
        * 1 -> Green Team
        * 2 -> Blue Team
        * 3 -> Red Team
        */

};


/// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
//
int main() {

    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}