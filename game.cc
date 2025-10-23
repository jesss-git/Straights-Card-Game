#include "game.h"

#include <iostream>
#include <string>
#include <vector>
#include <memory>
#include <algorithm>

using namespace std;




void Game::setargc(int value) {
    argc = value;
}





void Game::setargv(int value) {
    argv = value;
}




void Game::initPlayers() {
    
    for (int i = 1; i <= 4; ++i) {
        
        cout << "Is Player" << i << " a human (h) or a computer (c)?" << endl;
        
        players.emplace_back(Player());
    }
    
    /*// check
    for (int i = 0; i < 4; ++i) {
        cout << players[i].human << endl;
    }
    for (int i = 0; i < 4; ++i) {
        cout << players[i].score << endl;
    }*/
}




void Game::dealDeck(Deck completedDeck) {
    
    int i = 0;
    
    while (i < 4) {
        
        for (int j = 0; j < 52; ++j) {
            
            players[i].playerHand.push_back(completedDeck.getCard(j));
            
            if (completedDeck.getCard(j) == "7S") {
                currentPlayer = i;
            }
            
            if (((j + 1) % 13) == 0) {
                ++i;
            }
            
        }
        
    }
    
    /*
    // check
    for (int i = 0; i < 4; ++i) {
        for (int j = 0; j < 13; ++j) {
            cout << players[i].playerHand[j] << " ";
        }
        cout << endl;
        cout << endl;
    }
    cout << currentPlayer << endl;
    cout << players[0].playerHand[0] << endl;
    */
    
}




bool Game::firstRound() {
    
    return newround = true;
    
}




void Game::printNewRound() {
    
    cout << "A new round begins. It's Player";
    int curplayer = currentPlayer + 1;
    cout << curplayer << "'s turn to play." << endl;
    
    // add 7S to allLegalPlays for first player
    allLegalPlays.push_back("7S");
    //players[currentPlayer].legalPlays.push_back("7S");
    
}




void Game::findPrintPlayerLegalPlays() {
    
    // reset legal plays 
    players[currentPlayer].legalPlays.clear();
    
    int handSize = players[currentPlayer].playerHand.size();
    int allLegalPlaysSize = allLegalPlays.size();
    
    // compare player's hand with all legal plays 
    for (int i = 0; i < handSize; ++i) {
        for (int j = 0; j < allLegalPlaysSize; ++j) {
            if (players[currentPlayer].playerHand[i] == allLegalPlays[j]) {
                // if they're the same, then add the card to the player's legal plays 
                players[currentPlayer].legalPlays.push_back(allLegalPlays[j]);
            }
        }
    }
    
    cout << "Legal plays:";
    int numlegalplays = players[currentPlayer].legalPlays.size();
    if (numlegalplays > 0) {
        for (int i = 0; i < numlegalplays; ++i) {
            cout << " " << players[currentPlayer].legalPlays[i];
        }
    }
    cout << endl;
    
}




void Game::validCommand() {
    
    // read input and store in command 
    cin >> command;
    
    if ((command == "play") || (command == "Play") || (command == "discard") || (command == "Discard")) {
        
        // store the next input in card 
        cin >> card;
        
        if ((command == "play") || (command == "Play")) {
            
            // check that the card is valid AND is legal play 
            if (!(players[currentPlayer].inHand(card) && players[currentPlayer].isLegal(card))) {
                cout << "This is not a legal play." << endl;
                validCommand();
            }
        }
        // if command != play, then command == discard 
        else {
            // check if the player has legal plays 
            if (players[currentPlayer].legalPlays.size() != 0) {
                cout << "You have a legal play. You may not discard." << endl;
                validCommand();
            }
            // check if the card is in the player's hand 
            else if (!players[currentPlayer].inHand(card)) {
                cout << card << " is not in your hand and therefore, cannot be discarded. ";
                cout << "Please input another command." << endl;
                validCommand();
            }
            
        }
        
    }
    // check if not any command 
    else if ((command != "deck") && (command != "Deck") &&
             (command != "quit") && (command != "Quit") &&
             (command != "ragequit") && (command != "Ragequit")) {
                cout << "Invalid command entered. Please input one of the following commands: ";
                cout << "play <card>, discard <card>, deck, quit or ragequit." << endl;
                validCommand();
             }
    
}




void Game::updatePandD(string cardValue) {
    playAndDiscard.push_back(cardValue);
    /*for (int i = 0; i < playAndDiscard.size(); ++i) {
        cout << playAndDiscard[i] << " ";
    }
    cout << endl;*/
}




void Game::updateAllLegalPlays(string cardValue) {
    
    if (cardValue == "7S") {
        allLegalPlays.push_back("7H");
        allLegalPlays.push_back("7D");
        allLegalPlays.push_back("7C");
    }
    
    if (cardValue.substr(0, 1) == "A") {
        string face = "2" + cardValue.substr(1, 1);
        allLegalPlays.push_back(face);
    }
    else if (cardValue.substr(0, 1) == "2") {
        string face = "A" + cardValue.substr(1, 1);
        allLegalPlays.push_back(face);
        face = "3" + cardValue.substr(1, 1);
        allLegalPlays.push_back(face);
    }
    else if (cardValue.substr(0, 1) == "9") {
        string face = "8" + cardValue.substr(1, 1);
        allLegalPlays.push_back(face);
        face = "T" + cardValue.substr(1, 1);
        allLegalPlays.push_back(face);
    }
    else if (cardValue.substr(0, 1) == "T") {
        string face = "9" + cardValue.substr(1, 1);
        allLegalPlays.push_back(face);
        face = "J" + cardValue.substr(1, 1);
        allLegalPlays.push_back(face);
    }
    else if (cardValue.substr(0, 1) == "J") {
        string face = "T" + cardValue.substr(1, 1);
        allLegalPlays.push_back(face);
        face = "Q" + cardValue.substr(1, 1);
        allLegalPlays.push_back(face);
    }
    else if (cardValue.substr(0, 1) == "Q") {
        string face = "J" + cardValue.substr(1, 1);
        allLegalPlays.push_back(face);
        face = "K" + cardValue.substr(1, 1);
        allLegalPlays.push_back(face);
    }
    else if (cardValue.substr(0, 1) == "K") {
        string face = "Q" + cardValue.substr(1, 1);
        allLegalPlays.push_back(face);
    }
    // integers 
    else {
        int newface1 = stoi(cardValue.substr(0, 1)) + 1;
        string newstring1 = to_string(newface1) + cardValue.substr(1, 1);
        allLegalPlays.push_back(newstring1);
    
        int newface2 = stoi(cardValue.substr(0, 1)) - 1;
        string newstring2 = to_string(newface2) + cardValue.substr(1, 1);
        allLegalPlays.push_back(newstring2);
    }
    
    for (int i = 0; i < allLegalPlays.size(); ++i) {
        for (int j = 0; j <= playAndDiscard.size(); ++j) {
            if (allLegalPlays[i] == playAndDiscard[j]) {
                allLegalPlays.erase(allLegalPlays.begin()+i);
                // since we removed an element, we need to subtract i
                --i;
            }
        }
    }
    
    
    for (int i = 0; i < allLegalPlays.size(); ++i) {
        for (int j = i + 1; j < allLegalPlays.size() - i; ++j) {
            if (allLegalPlays[i] == allLegalPlays[j]) {
                allLegalPlays.erase(allLegalPlays.begin()+j);
            }
        }
    }
    
    /*
    // check
    for (int i = 0; i < allLegalPlays.size(); ++i) {
        cout << allLegalPlays[i] << " ";
    }
    cout << endl;*/
    /*
        // check
        for (int i = 0; i < allLegalPlays.size(); ++i) {
            cout << allLegalPlays[i] << " ";
        }*/

}





// drives the game 
void Game::play() {
    
    // initialize quit as false
    quit = false;
    
    // initialize players (always 4)
    initPlayers();
    
    // create deck of cards
    Deck deckOfCards;

    // initialize a new table
    Table table;
    
    // set newround to true
    firstRound();
    
    while (newround == true) {
        
        // shuffle deck 
        vector<string> shuffledDeck;
        if (argc > 1) {
            // shuffle with seed
            shuffledDeck = deckOfCards.seedShuffle(argv);
        } 
        else {
            // random shuffle (without seed)
            shuffledDeck = deckOfCards.shuffle();
        }
    
        // deal the deck of cards to the players 
        dealDeck(deckOfCards);
        
        // print first statement
        printNewRound();
        
        // this while loop handles one round
        while (playAndDiscard.size() < 52) {
            
            // print table
            table.printTable();
            
            // print current player's hand
            players[currentPlayer].printHand();
            
            // finds legal plays and prints 
            findPrintPlayerLegalPlays();
            
            // check if human - if human, handle command input
            if (players[currentPlayer].human == true) {
                
                // check valid command
                validCommand();
                
                // track if "deck" command was inputted
                bool deck = true;
                
                // keep going through commands if they asked for deck 
                while (deck) {
                    
                    // if it is a valid command, then run the command 
                    if ((command == "play") || (command == "Play")) {
                        cout << "Player" << (currentPlayer + 1) << " plays " << card << "." << endl;
                        // remove card from hand 
                        players[currentPlayer].updateHand(card);
                        // add card to table 
                        table.updateTable(card);
                        // add card to playAndDiscard
                        updatePandD(card);
                        // update all legal plays
                        updateAllLegalPlays(card);
                        deck = false;
                    }
                    else if ((command == "discard") || (command == "Discard")) {
                        cout << "Player" << (currentPlayer + 1) << " discards " << card << "." << endl;
                        // remove card from hand 
                        players[currentPlayer].updateHand(card);
                        // add card to playAndDiscard
                        updatePandD(card);
                        // add card to discard 
                        players[currentPlayer].updateDiscard(card);
                        deck = false;
                    }
                    else if ((command == "deck") || (command == "Deck")) {
                        // print deck 
                        deckOfCards.print();
                        // then ask for another command 
                        validCommand();
                    }
                    else if ((command == "quit") || (command == "Quit")) {
                        // change quit = false -> quit = true 
                        quit = true;
                        deck = false; // automatically breaks first loop 
                    }
                    // command is ragequit
                    else {
                        players[currentPlayer].human = false;
                        cout << "Player" << (currentPlayer + 1) << " ragequits. ";
                        cout << "A computer will now take over." << endl;
                        deck = false;
                    }
                    
                }
                
            }
            // check if player asked to quit 
            if (quit == true) {
                // breaks current turn 
                break;
            }
            
            // if not human, only worry about play and discard 
            if (players[currentPlayer].human == false) {
                
                // if legal plays isn't empty, then play 
                if (players[currentPlayer].legalPlays.size() != 0) {
                    // set card to first card in  legal plays 
                    card = players[currentPlayer].legalPlays[0];
                    cout << "Player" << (currentPlayer + 1) << " plays " << card << "." << endl;
                    // remove card from hand 
                    players[currentPlayer].updateHand(card);
                    // add card to table 
                    table.updateTable(card);
                    // add card to playAndDiscard
                    updatePandD(card);
                    // update all legal plays
                    updateAllLegalPlays(card);
                }
                // if legal plays is empty, discard 
                else {
                    card = players[currentPlayer].playerHand[0];
                    cout << "Player" << (currentPlayer + 1) << " discards " << card << "." << endl;
                    // remove card from hand 
                    players[currentPlayer].updateHand(card);
                    // add card to playAndDiscard
                    updatePandD(card);
                    // add card to discard 
                    players[currentPlayer].updateDiscard(card);
                }
            }
            
            // change current player 
            if (currentPlayer == 0) {
                currentPlayer = 1;
            }
            else if (currentPlayer == 1) {
                currentPlayer = 2;
            }
            else if (currentPlayer == 2) {
                currentPlayer = 3;
            }
            else if (currentPlayer == 3) {
                currentPlayer = 0;
            }
            
        }
        
        if (quit == true) {
            newround = false;
            // break the round
            break;
        }
        
        
        /*for (int i = 0; i < players[currentPlayer].legalPlays.size(); ++i) {
            cout << players[currentPlayer].legalPlays[i] << " ";
        }*/
        
        
        // find scores
        for (int i = 0; i < 4; ++i) {
            players[i].printDiscard(i);
            players[i].calculateScore(i);
            
            // check if any scores are >= 80
            if (players[i].score >= 80) {
                newround = false;
                
            }
            
        }
        
        
        // find who has lowest score and print
        if (newround == false) {
            for (int i = 0; i < 4; ++i) {
                if (i == 0) {
                    lowestScore = players[i].score;
                }
                else {
                    if (players[i].score < lowestScore) {
                        lowestScore = players[i].score;
                    }
                }
            }
            for (int i = 0; i < 4; ++i) {
                if (players[i].score == lowestScore) {
                    cout << "Player" << (i + 1) << " wins!" << endl;
                }
            }
        }
        
        
        // reset the vectors
        playAndDiscard.clear();
        allLegalPlays.clear();
        // note playerHand already empty (when played/discarded)
        for (int i = 0; i < 4; ++i) {
            players[i].discard.clear();
        }
        table.resetTable();
        
    }
    
    if (quit == true) {
        // then don't do anything (terminate program)
    }
    
    /*// check
    // print first element of deck 
    cout << deckOfCards.getCard(0) << endl;
    // print first char of first element of deck 
    cout << deckOfCards.getCard(0)[0] << endl;
    // print length of first element
    cout << deckOfCards.getCard(0).length() << endl;*/
}






