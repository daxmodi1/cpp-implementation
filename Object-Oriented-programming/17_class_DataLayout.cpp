/**
 * @file
 * @brief Demonstrates struct member sizes, alignment, and padding.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>

struct GameState {
// there will be some padding between these variables to make sure they are aligned in memory
// generally, the size of the largest variable will determine the alignment of the entire struct
    double score;
    short numberOfPlayers;
    bool checkpoint;
};


int main()
{
    GameState gs;
    std::cout << alignof(GameState) << std::endl;

    std::cout << sizeof(gs.score) << std::endl;
    std::cout << sizeof(gs.numberOfPlayers) << std::endl;
    std::cout << sizeof(gs.checkpoint) << std::endl;
    std::cout << sizeof(gs) << std::endl;
    return 0;
}