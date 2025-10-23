#include "table.h"

#include <iostream>
#include <vector>
#include <string>
#include <memory>
#include <algorithm>

using namespace std;




void Table::printTable() {
    
    cout << "Cards on the table:" << endl;
    
    // create temporary vector 
    vector<string> temporary;
    
    cout << "Clubs:";

    // go through table and add to temporary in order 
    if (find(clubs.begin(), clubs.end(), "A") != clubs.end()) {
        temporary.push_back("A");
    }
    if (find(clubs.begin(), clubs.end(), "2") != clubs.end()) {
        temporary.push_back("2");
    }
    if (find(clubs.begin(), clubs.end(), "3") != clubs.end()) {
        temporary.push_back("3");
    }
    if (find(clubs.begin(), clubs.end(), "4") != clubs.end()) {
        temporary.push_back("4");
    }
    if (find(clubs.begin(), clubs.end(), "5") != clubs.end()) {
        temporary.push_back("5");
    }
    if (find(clubs.begin(), clubs.end(), "6") != clubs.end()) {
        temporary.push_back("6");
    }
    if (find(clubs.begin(), clubs.end(), "7") != clubs.end()) {
        temporary.push_back("7");
    }
    if (find(clubs.begin(), clubs.end(), "8") != clubs.end()) {
        temporary.push_back("8");
    }
    if (find(clubs.begin(), clubs.end(), "9") != clubs.end()) {
        temporary.push_back("9");
    }
    if (find(clubs.begin(), clubs.end(), "T") != clubs.end()) {
        temporary.push_back("T");
    }
    if (find(clubs.begin(), clubs.end(), "J") != clubs.end()) {
        temporary.push_back("J");
    }
    if (find(clubs.begin(), clubs.end(), "Q") != clubs.end()) {
        temporary.push_back("Q");
    }
    if (find(clubs.begin(), clubs.end(), "K") != clubs.end()) {
        temporary.push_back("K");
    }
    
    // clear the table 
    clubs.clear();
    
    // make clubs a copy of temporary 
    for (int i = 0; i < temporary.size(); ++i) {
        clubs.push_back(temporary[i]);
    }
    
    temporary.clear();
    
    int numClubs = clubs.size();
    if (numClubs > 0) {
        for (int i = 0; i < numClubs; ++i) {
            cout << " " << clubs[i];
        }
    }
    cout << endl;
    
    
    cout << "Diamonds:";
    
    // go through table and add to temporary in order 
    if (find(diamonds.begin(), diamonds.end(), "A") != diamonds.end()) {
        temporary.push_back("A");
    }
    if (find(diamonds.begin(), diamonds.end(), "2") != diamonds.end()) {
        temporary.push_back("2");
    }
    if (find(diamonds.begin(), diamonds.end(), "3") != diamonds.end()) {
        temporary.push_back("3");
    }
    if (find(diamonds.begin(), diamonds.end(), "4") != diamonds.end()) {
        temporary.push_back("4");
    }
    if (find(diamonds.begin(), diamonds.end(), "5") != diamonds.end()) {
        temporary.push_back("5");
    }
    if (find(diamonds.begin(), diamonds.end(), "6") != diamonds.end()) {
        temporary.push_back("6");
    }
    if (find(diamonds.begin(), diamonds.end(), "7") != diamonds.end()) {
        temporary.push_back("7");
    }
    if (find(diamonds.begin(), diamonds.end(), "8") != diamonds.end()) {
        temporary.push_back("8");
    }
    if (find(diamonds.begin(), diamonds.end(), "9") != diamonds.end()) {
        temporary.push_back("9");
    }
    if (find(diamonds.begin(), diamonds.end(), "T") != diamonds.end()) {
        temporary.push_back("T");
    }
    if (find(diamonds.begin(), diamonds.end(), "J") != diamonds.end()) {
        temporary.push_back("J");
    }
    if (find(diamonds.begin(), diamonds.end(), "Q") != diamonds.end()) {
        temporary.push_back("Q");
    }
    if (find(diamonds.begin(), diamonds.end(), "K") != diamonds.end()) {
        temporary.push_back("K");
    }
    
    // clear the table 
    diamonds.clear();
    
    // make clubs a copy of temporary 
    for (int i = 0; i < temporary.size(); ++i) {
        diamonds.push_back(temporary[i]);
    }
    
    temporary.clear();
    
    int numDiamonds = diamonds.size();
    if (numDiamonds > 0) {
        for (int i = 0; i < numDiamonds; ++i) {
            cout << " " << diamonds[i];
        }
    }
    cout << endl;
    
    
    cout << "Hearts:";
    
    // go through table and add to temporary in order 
    if (find(hearts.begin(), hearts.end(), "A") != hearts.end()) {
        temporary.push_back("A");
    }
    if (find(hearts.begin(), hearts.end(), "2") != hearts.end()) {
        temporary.push_back("2");
    }
    if (find(hearts.begin(), hearts.end(), "3") != hearts.end()) {
        temporary.push_back("3");
    }
    if (find(hearts.begin(), hearts.end(), "4") != hearts.end()) {
        temporary.push_back("4");
    }
    if (find(hearts.begin(), hearts.end(), "5") != hearts.end()) {
        temporary.push_back("5");
    }
    if (find(hearts.begin(), hearts.end(), "6") != hearts.end()) {
        temporary.push_back("6");
    }
    if (find(hearts.begin(), hearts.end(), "7") != hearts.end()) {
        temporary.push_back("7");
    }
    if (find(hearts.begin(), hearts.end(), "8") != hearts.end()) {
        temporary.push_back("8");
    }
    if (find(hearts.begin(), hearts.end(), "9") != hearts.end()) {
        temporary.push_back("9");
    }
    if (find(hearts.begin(), hearts.end(), "T") != hearts.end()) {
        temporary.push_back("T");
    }
    if (find(hearts.begin(), hearts.end(), "J") != hearts.end()) {
        temporary.push_back("J");
    }
    if (find(hearts.begin(), hearts.end(), "Q") != hearts.end()) {
        temporary.push_back("Q");
    }
    if (find(hearts.begin(), hearts.end(), "K") != hearts.end()) {
        temporary.push_back("K");
    }
    
    // clear the table 
    hearts.clear();
    
    // make clubs a copy of temporary 
    for (int i = 0; i < temporary.size(); ++i) {
        hearts.push_back(temporary[i]);
    }
    
    temporary.clear();
    
    int numHearts = hearts.size();
    if (numHearts > 0) {
        for (int i = 0; i < numHearts; ++i) {
            cout << " " << hearts[i];
        }
    }
    cout << endl;
    
    
    cout << "Spades:";
    
    // go through table and add to temporary in order 
    if (find(spades.begin(), spades.end(), "A") != spades.end()) {
        temporary.push_back("A");
    }
    if (find(spades.begin(), spades.end(), "2") != spades.end()) {
        temporary.push_back("2");
    }
    if (find(spades.begin(), spades.end(), "3") != spades.end()) {
        temporary.push_back("3");
    }
    if (find(spades.begin(), spades.end(), "4") != spades.end()) {
        temporary.push_back("4");
    }
    if (find(spades.begin(), spades.end(), "5") != spades.end()) {
        temporary.push_back("5");
    }
    if (find(spades.begin(), spades.end(), "6") != spades.end()) {
        temporary.push_back("6");
    }
    if (find(spades.begin(), spades.end(), "7") != spades.end()) {
        temporary.push_back("7");
    }
    if (find(spades.begin(), spades.end(), "8") != spades.end()) {
        temporary.push_back("8");
    }
    if (find(spades.begin(), spades.end(), "9") != spades.end()) {
        temporary.push_back("9");
    }
    if (find(spades.begin(), spades.end(), "T") != spades.end()) {
        temporary.push_back("T");
    }
    if (find(spades.begin(), spades.end(), "J") != spades.end()) {
        temporary.push_back("J");
    }
    if (find(spades.begin(), spades.end(), "Q") != spades.end()) {
        temporary.push_back("Q");
    }
    if (find(spades.begin(), spades.end(), "K") != spades.end()) {
        temporary.push_back("K");
    }
    
    // clear the table 
    spades.clear();
    
    // make clubs a copy of temporary 
    for (int i = 0; i < temporary.size(); ++i) {
        spades.push_back(temporary[i]);
    }
    
    temporary.clear();
    
    int numSpades = spades.size();
    if (numSpades > 0) {
        for (int i = 0; i < numSpades; ++i) {
            cout << " " << spades[i];
        }
    }
    cout << endl;
    
}




void Table::updateTable(string cardValue) {
    
    if (cardValue.substr(1, 1) == "S") {
        spades.push_back(cardValue.substr(0, 1));
    }
    else if (cardValue.substr(1, 1) == "H") {
        hearts.push_back(cardValue.substr(0, 1));
    }
    else if (cardValue.substr(1, 1) == "D") {
        diamonds.push_back(cardValue.substr(0, 1));
    }
    else if (cardValue.substr(1, 1) == "C") {
        clubs.push_back(cardValue.substr(0, 1));
    }
    
}




void Table::resetTable() {
    clubs.clear();
    diamonds.clear();
    hearts.clear();
    spades.clear();
}


