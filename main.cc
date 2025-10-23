#include "game.h"

#include <iostream>
#include <string>
#include <vector>
#include <memory>
#include <algorithm>

using namespace std;

int main(int argc, char * argv[]) {
    
	// initialize a game
    Game game;

	// check if there was a seed inputted 
	if (argc > 1) {
        game.setargc(argc);
        game.setargv(std::stoi( std::string{ argv[1] } ));
    }

	// play the game
    game.play();
    
}





