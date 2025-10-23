#include "deck.h"

#include <iostream>
#include <string>
#include <stdexcept>
#include <vector>
#include <algorithm>
#include <random>
#include <chrono>
#include <memory>

using  namespace std;




vector<string> Deck::seedShuffle(size_t s) {
            
            // use a time-based seed for the default seed value
            unsigned seed = std::chrono::system_clock::now().time_since_epoch().count();
            seed = s; 
            
	        std::default_random_engine rng{seed};
            std::shuffle( fulldeck.begin(), fulldeck.end(), rng ); // shuffles the deck
            
            return fulldeck;

}




vector<string> Deck::shuffle() {
            // use a time-based seed for the default seed value
            unsigned seed = std::chrono::system_clock::now().time_since_epoch().count();
            
            std::default_random_engine rng(seed);
            for (int i = 0; i < 1000; ++i) {
            //std::shuffle( v.begin(), v.end(), std::default_random_engine(seed) );
		    std::shuffle( fulldeck.begin(), fulldeck.end(), rng );
            }
            return fulldeck;
}




void Deck::print() {
    
    for (int i = 0; i < 52; ++i) {
        if ((i + 1) == 52) {
            cout << fulldeck[i];
            cout << endl;
        }
        else {
            cout << fulldeck[i] << " ";
        }
        
        if ((((i + 1) % 13 ) == 0) && (i != 51)) {
            cout << endl;
        }
    }
    
}




string Deck::getCard(int idx) {
    return fulldeck[idx];
}




