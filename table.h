#ifndef __TABLE__
#define __TABLE__

#include <iostream>
#include <vector>
#include <string>
#include <memory>
#include <algorithm>

using namespace std;




class Table {
    
    friend class Game;
    
    // all clubs played
    vector<string> clubs;
    // all diamonds played
    vector<string> diamonds;
    // all hearts played
    vector<string> hearts;
    // all spades played
    vector<string> spades;
    
    void printTable();
    void updateTable(string cardValue);
    void resetTable();
    
    public:
    
};
#endif






