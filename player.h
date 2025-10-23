#ifndef __PLAYER__
#define __PLAYER__

#include <iostream>
#include <vector>
#include <string>
#include <memory>
#include <algorithm>

using namespace std;

class Player {
    
    friend class Game;
    
    // player's hand 
    vector<string> playerHand;
    // list of all player's discarded cards
    vector<string> discard;
    // list of player's possible legal plays 
    vector<string> legalPlays;
    // track if player is human or computer
    bool human;
    // player's score
    int score;
    
    // constructor
    Player();
    // print player's hand 
    void printHand();
    bool inHand(string cardValue);
    bool isLegal(string cardValue);
    void updateHand(string cardValue);
    void updateDiscard(string cardValue);
    void printDiscard(int curplayer);
    void calculateScore(int curplayer);
    
    public:
    
    
};
#endif












