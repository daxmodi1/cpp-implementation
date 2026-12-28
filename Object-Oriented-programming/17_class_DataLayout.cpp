/**
 * @file
 * @brief Demonstrates struct member sizes, alignment, and padding.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
using namespace std;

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
    cout << alignof(GameState) << endl;

    cout << sizeof(gs.score) << endl;
    cout << sizeof(gs.numberOfPlayers) << endl;
    cout << sizeof(gs.checkpoint) << endl;
    cout << sizeof(gs) << endl;
    return 0;
}