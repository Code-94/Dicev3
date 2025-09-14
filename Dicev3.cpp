// Dicev3.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
int diceRoll() {

    return 1 + rand() % 6;
}
int main()
{
    int scorePlayerOne = 0;
    int scorePlayerTwo = 0;
    int scoreDice = 0;
    char exit = 'n';

    bool playerOneDone = false;
    bool playerTwoDone = false;
    bool stop = false;

    srand(time(nullptr));

    do {
        if (playerOneDone == false) {
            if (scorePlayerOne <= 20) {
                scoreDice = diceRoll();
                std::cout << "Score DICE : " << scoreDice << std::endl;
                
                if (scoreDice != 1) {
                    scorePlayerOne += scoreDice;
                    std::cout << "Score PLAYER ONE : " << scorePlayerOne << std::endl;
                    std::cout << std::endl;
                    
                    if (scorePlayerOne <= 20) {
                        std::cout << "EXIT ? : ";
                        std::cin >> exit;
                        std::cout << std::endl;
                    }
                    

                    if (exit == 'y') {
                        std::cout << "PLAYER ONE is out" << std::endl;
                        std::cout << std::endl;
                        playerOneDone = true;
                    }
                }
                else {
                    std::cout << "GAME OVER PLAYER ONE!!!!!!!!!" << std::endl;
                    std::cout << std::endl;
                    playerOneDone = true;
                }


                
            }
            else {
                scorePlayerOne -= scoreDice;
                std::cout << "GAME STOPPED FOR PLAYER ONE!!!!!!!" << std::endl;
                std::cout << std::endl;
                playerOneDone = true;
            }
            
        }

        if (playerTwoDone == false) {
            if (scorePlayerTwo <= 20) {
                scoreDice = diceRoll();
                std::cout << "Score DICE : " << scoreDice << std::endl;
                
                if (scoreDice != 1) {
                    scorePlayerTwo += scoreDice;
                    std::cout << "Score PLAYER TWO : " << scorePlayerTwo << std::endl;
                    std::cout << std::endl;
                    if (scorePlayerTwo <= 20) {
                        std::cout << "EXIT ? : ";
                        std::cin >> exit;
                        std::cout << std::endl;
                    }
                    

                    if (exit == 'y') {
                        std::cout << "PLAYER TWO is out" << std::endl;
                        std::cout << std::endl;
                        playerTwoDone = true;
                    }
                }
                else {
                    std::cout << "GAME OVER PLAYER TWO!!!!!!!!!" << std::endl;
                    std::cout << std::endl;
                    playerTwoDone = true;
                }


                
            }
            else {
                scorePlayerTwo -= scoreDice;
                std::cout << "GAME STOPPED FOR PLAYER TWO!!!!!!!" << std::endl;
                std::cout << std::endl;
                playerTwoDone = true;
            }
            
        }

        if (playerOneDone != false && playerTwoDone != false) {
            stop = true;
        }
    } while (!stop);

    std::cout << "Final Score PLAYER ONE : " << scorePlayerOne << std::endl;
    std::cout << "Final Score PLAYER TWO : " << scorePlayerTwo << std::endl;

    std::cout << std::endl;
}


