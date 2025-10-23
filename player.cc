#include "player.h"

#include <iostream>
#include <vector>
#include <string>
#include <memory>
#include <algorithm>

using namespace std;




Player::Player() {
    
    bool correctInput = false;
    string humanOrComp;
    cin >> humanOrComp;
    
    while (!correctInput) {
        if ((humanOrComp == "h") || (humanOrComp == "human")|| (humanOrComp == "Human")) {
            human = true;
            correctInput = true;
        }
        else if ((humanOrComp == "c") || (humanOrComp == "computer") || (humanOrComp == "Computer")) {
            human = false;
            correctInput = true;
        }
        else {
            cout << "Invalid input, please input human (h) or computer (c)." << endl;
            cin >> humanOrComp;
        }
    }
    
    score = 0;
    
}




void Player::printHand() {
    
    cout << "Your hand:";
    int numCards = playerHand.size();
    for (int i = 0; i < numCards; ++i) {
        cout << " " << playerHand[i];
        
    }
    cout << endl;
    
}




bool Player::inHand(string cardValue) {
    
    for (int i = 0; i < playerHand.size(); ++i) {
        if (playerHand[i] == cardValue) {
            return true;
        }
    }
    return false;
    
}




bool Player::isLegal(string cardValue) {
    
    for (int i = 0; i < legalPlays.size(); ++i) {
        if (legalPlays[i] == cardValue) {
            return true;
        }
    }
    return false;
    
}




void Player::updateHand(string cardValue) {
    
    // create temporary vector 
    vector<string> temporary;
    int numHand = playerHand.size();
    
    // push all elements into temporary except for cardValue
    for (int i = 0; i < numHand; ++i) {
        if (playerHand[i] != cardValue) {
            temporary.push_back(playerHand[i]);
        }
    }
    
    // clear the player's hand 
    playerHand.clear();
    
    // make player hand a copy of temporary 
    for (int i = 0; i < temporary.size(); ++i) {
        playerHand.push_back(temporary[i]);
    }
    
}




void Player::updateDiscard(string cardValue) {
    // add card to discard pile
    discard.push_back(cardValue);
}




void Player::printDiscard(int curplayer) {
    
    cout << "Player" << (curplayer + 1) << "'s discards:";
    int numCards = discard.size();
    for (int i = 0; i < numCards; ++i) {
        cout << " " << discard[i];
        
    }
    cout << endl;
    
}




void Player::calculateScore(int curplayer) {
    
    cout << "Player" << (curplayer + 1) << "'s score:";
    cout << " " << score << " + ";
    
    // calculate score for round 
    int numCards = discard.size();
    int newscore = 0;
    for (int i = 0; i < numCards; ++i) {
        if (discard[i].substr(0, 1) == "A") {
            newscore = newscore + 1;
        }
        else if (discard[i].substr(0, 1) == "2") {
            newscore = newscore + 2;
        }
        else if (discard[i].substr(0, 1) == "3") {
            newscore = newscore + 3;
        }
        else if (discard[i].substr(0, 1) == "4") {
            newscore = newscore + 4;
        }
        else if (discard[i].substr(0, 1) == "5") {
            newscore = newscore + 5;
        }
        else if (discard[i].substr(0, 1) == "6") {
            newscore = newscore + 6;
        }
        else if (discard[i].substr(0, 1) == "7") {
            newscore = newscore + 7;
        }
        else if (discard[i].substr(0, 1) == "8") {
            newscore = newscore + 8;
        }
        else if (discard[i].substr(0, 1) == "9") {
            newscore = newscore + 9;
        }
        else if (discard[i].substr(0, 1) == "T") {
            newscore = newscore + 10;
        }
        else if (discard[i].substr(0, 1) == "J") {
            newscore = newscore + 11;
        }
        else if (discard[i].substr(0, 1) == "Q") {
            newscore = newscore + 12;
        }
        else if (discard[i].substr(0, 1) == "K") {
            newscore = newscore + 13;
        }
        
    }
    
    cout << newscore << " = ";
    // update score 
    score = score + newscore;
    cout << score << endl;

}












