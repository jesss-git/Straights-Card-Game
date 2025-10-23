#ifndef __GAME__
#define __GAME__

#include "deck.h"
#include "player.h"
#include "table.h"

#include <iostream>
#include <vector>
#include <string>
#include <memory>
#include <algorithm>

using namespace std;

class Game {
    
    // all possible legal plays 
    vector<string> allLegalPlays;
    vector<string> playAndDiscard;
    
    // note that print in deck class handles shuffledDeck
    // vector<string> shuffledDeck;
    
    
    // track if new round
    bool newround;
    // track first turn, so only legal play is 7S
    bool firstturn;
    // track current player - 1
    int currentPlayer;
    // list of all players
    vector<Player> players;
    string command;
    string card;
    // check if quit game 
    bool quit;
    int lowestScore;
    
    void initPlayers();
    void dealDeck(Deck completedDeck);
    bool firstRound();
    void printNewRound();
    // print player's possible legalPlays
    void findPrintPlayerLegalPlays();
    // check command is valid 
    void validCommand();
    void updatePandD(string cardValue);
    void updateAllLegalPlays(string cardValue);
    void nextPlayer(int curplayer);
    
    public:
        void play();
        void setargc(int value);
        void setargv(int value);

        int argc; // = argc
        int argv; // = std::stoi( std::string{ argv[1] } )
    
};
#endif




