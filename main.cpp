/*
 * Author: <Wyatt Buckman>
 * Program description: <This is a program that simulates a basketball shooting
 * game. The game supports two players, with each player attempting to score as
 * many points as possible by making shots from five fixed shooting positions.
 * The game includes money balls and a starry rack for bonus points.>
 */

#include <iostream>
#include <cstdlib>
#include <ctime>

/*
* Function: Player wants to keep playing 
* Description: Prompts the user with a choice to play again 
* Returns: Returns the user input 
* Side effects: Prints to the terminal 
*/

bool player_wants_to_keep_playing() {
        char user_input;
        do {
                std::cout << "Do you want to play again? (Y/N): ";
                std::cin >> user_input;

                if (user_input != 'Y' && user_input != 'N') {
                        std::cout << "Error: invlaid input!" << std::endl;
                }
        } while(user_input != 'Y' && user_input != 'N');

        return user_input == 'Y';
}

/*
* Function: initialize_game_board
* Description: Loops 35 times creating 35 empty spaces for the game board to
*              populate.
* Parameters: The gameboard
*/

void initialize_game_board(char game_board[35]) {
        for (int i = 0; i < 35; i++) {
                game_board[i] = ' ';
        }
}

/*
* Function: Compute 1d index
* Description: Takes the original array of 35 and formats it so that there are 
* 	       7 rows 
* Parameters: Row, column 
* Returns: returns row and column 
*/

int compute_1d_index(int row, int column) {
        return row * 5 + column;
}

/*
* Function: Print game board
* Description: Prints the game board and formatts the regular racks and starry
* 	       starry racks. Creates different loops for the regular and starry
* 	       racks to make sure the regular racks are incremented properly.
* 	       This function also keeps track of the players rack points and 
* 	       increments their total score as needed. 
* Parameters: Game board
* Side effects: Prints the entire game board 
*/

void print_game_board(char game_board[35]) {
	int total_points = 0; 
	
	std::cout << "-----------" << std::endl;
	std::cout << "Game Board:" << std::endl;
	std::cout << "-----------" << std::endl;

	int rack_number = 1;
	for (int i = 0; i < 7; i++) {
		int rack_points = 0;

		if (i == 2 || i == 4) { // Starry rows
			int index = compute_1d_index(i, 0);
			std::cout << "Starry: " << game_board[index];
			if (game_board[index] == 'S') {
			    rack_points += 3;
			}
			std::cout << " | " << rack_points << " pts " << std::endl;
		} else { // Regular rows
		  	std::cout << "Rack " << rack_number << ": ";
			rack_number++;
		        for (int j = 0; j < 5; j++) {
				int index = compute_1d_index(i, j);
				std::cout << game_board[index] << ' ';
				 if (game_board[index] == 'X') {
					  rack_points += 1;
				} else if (game_board[index] == 'M') {
					rack_points += 2;
				}
			}
			std::cout << " | " << rack_points << " pts " << std::endl; 
		}
		total_points += rack_points;
	}

	std::cout << "-----------" << std::endl;
	std::cout << "Total: " << total_points << " pts " << std::endl;
}

/*
* Function:Prompt player for moneyball rack position
* Description:Asks the user where they want their moneyball rack, uses error
*             checking to confirm a valid input (1 - 5)
* Parameters:The game board
* Returns:User input
* Side effects: Prints to the terminal 
*/

int prompt_player_for_shooting_capability(char game_board[]) {
	 int user_input;
         do {
          std::cout << "Enter your shooting capability (1-99): ";
          std::cin >> user_input;

           if (user_input < 1 || user_input > 99) {

                   std::cout << "Error: invlaid placement!" << std::endl;
           }
         } while(user_input < 1 || user_input > 99);

         return user_input;
}

/*
* Function: Prompt player for moneyball position
* Description: Prompts the player for their preferred moneyball position and 
* 	       then error checks to make sure they enter the correct input 
* 	       and then also converts the input to 0-4 range for the 1d index
* Parameters: Game board
* Side effects: Prints to the terminal 
*/

int prompt_player_for_moneyball_position(char game_board[]) {
        int user_input;
        do {
          std::cout << "Where do you want to put your money-ball rack? (1-5): ";
          std::cin >> user_input;

          if (user_input < 1 || user_input > 5) {
                  std::cout << "Error: invlaid placement!" << std::endl;
          }
        } while(user_input < 1 || user_input > 5);

        return user_input -1;
}

/*
* Function: do player 1 turn
* Description:Gives the player the game board, then prompts them for moneyball
*             rack position and shooting capability. The fuction also marks
*             the made or missed shot.
* Parameters:The game board, shot type, point value
* Side effects: Updates score
*/

int compute_player_score(char game_board[], char shot_type, int point_value) {
	int score = 0;
	for (int i = 0; i < 35; i++) {
		if (game_board[i] == shot_type) {
			score += point_value;
		}
	}
	return score;
}

/*
* Function: Do player 1 turn
* Description: Gives the player the game board, then prompts them for moneyball
*              rack position and shooting capability. The fuction also marks
*              the made or missed shot depending on what type of shot it was.
*              it will place '_' for misses, 'X' for makes, 'M' for moneyball
*              makes, and 'S' for starry ball makes. The function adds point
*              values to each symbol and increments the players score.
* Parameters: The game board
* Side effects: Updates player 1's turn 
*/

int do_player1_turn(char game_board[]) {

    int moneyball_position = prompt_player_for_moneyball_position(game_board);
    int shooting_capability = prompt_player_for_shooting_capability(game_board);
    int rack_number = 0;
    int player1_score = 0;
	
	for (int i = 0; i < 7; i++) {
		if (i == 2 || i == 4) {
		int index = compute_1d_index(i, 0);
		if ((rand() % 100) + 1 <= shooting_capability) {
			game_board[index] = 'S';
			player1_score += 3;
		} else {
			game_board[index] = '_';
		}
	    } else {
		for (int j = 0; j < 5; j++) {
			int index = compute_1d_index(i, j);
			if (rack_number == moneyball_position || j == 4) {
			    if ((rand() % 100) + 1 <= shooting_capability) {
				game_board[index] = 'M'; // Made money shot 
				player1_score += 2;
			} else {
				game_board[index] = '_'; // Missed money shot
			}
		    } else {
			 if ((rand() % 100) + 1 <= shooting_capability) {
				game_board[index] = 'X'; // Made shot
				player1_score += 1; 
			 } else {
			        game_board[index] = '_';
			 }
		       }
		}
		rack_number++;
    		}
	  }

	  return player1_score;

}


/*
* Function: Do player 2 turn
* Description: Gives the player the game board, then prompts them for moneyball
*              rack position and shooting capability. The fuction also marks
*              the made or missed shot depending on what type of shot it was.
*              it will place '_' for misses, 'X' for makes, 'M' for moneyball 
*              makes, and 'S' for starry ball makes. The function adds point 
*              values to each symbol and increments the players score.  
* Parameters: The game board
* Side effects: Updates player 2's turn 
*/

int do_player2_turn(char game_board[]) {

    int moneyball_position = prompt_player_for_moneyball_position(game_board);
    int shooting_capability = prompt_player_for_shooting_capability(game_board);
    int rack_number = 0;
    int player2_score = 0;

        for (int i = 0; i < 7; i++) {
                if (i == 2 || i == 4) {
                int index = compute_1d_index(i, 0);
                if ((rand() % 100) + 1 <= shooting_capability) {
                        game_board[index] = 'S';
                        player2_score += 3;
                } else {
                        game_board[index] = '_';
                }
            } else {
                for (int j = 0; j < 5; j++) {
                        int index = compute_1d_index(i, j);
                        if (rack_number == moneyball_position || j == 4) {
                            if ((rand() % 100) + 1 <= shooting_capability) {
                                game_board[index] = 'M'; // Made money shot
                                player2_score += 2;
                        } else {
                                game_board[index] = '_'; // Missed money shot
                        }
                    } else {
                         if ((rand() % 100) + 1 <= shooting_capability) {
                                game_board[index] = 'X'; // Made shot
                                player2_score += 1;
                         } else {
                                game_board[index] = '_';
                         }
                       }
                }
                rack_number++;
                }
          }

          return player2_score;

}

/*
* Function: Check full board
* Description: Uses this function to exit the loop in the play game function
* 	       Without satisfying that the board is full, it will keep 
* 	       reprompting the user for player 1's input and not end the game. 
* Parameters: Game board
* Returns: A boolean to satify the requirment in the play game fucntion 
* Side effects: updates the check full board 
*/

bool check_full_board(char game_board[]) {
	return true;

}

/*
* Function: Play the game 
* Description: This function plays the game, calls the required functions to
* 	       play the actual game, initializes the game board and then keeps
* 	       track of each players score. Prints the game board for each player
* 	       and breaks the loop once the game is over. Also displays 
* 	       messages for final score, the winner, and a game over message. 
* Side effects: Plays the enitre game  
*/

void play_the_game() {
        // Create the game board
	//  7 rows in total with 35 slots total
        char game_board[35];
        initialize_game_board(game_board);

        int player1_score = 0;
	int player2_score = 0;

	bool board_full = false;

        while(!board_full) {

		std::cout << "Player 1:" << std::endl;	
                player1_score += do_player1_turn(game_board);
		print_game_board(game_board);
		board_full = check_full_board(game_board);
		if (!board_full) {
			break; // Exit if player 1 wins or board is full
		}
                
		std::cout << "Player 2:" << std::endl;
                player2_score += do_player2_turn(game_board);
		print_game_board(game_board);
		board_full = check_full_board(game_board);
		if (board_full) {
			break; 
		} 
	}

		std::cout << "Game Over" << std::endl;
		std::cout << "Final Scores: " << std::endl;
		std::cout << "Player 1: " << player1_score << " points" << std::endl;
		std::cout << "Player 2: " << player2_score << " points" << std::endl;

		if(player1_score > player2_score) { 
			std::cout << "Player 1 wins!" << std::endl;
		} else if (player2_score > player1_score) {
			std::cout << "Player 2 wins!" << std::endl;
		} else {
			std::cout << "Its a tie!" << std::endl;
		}
}
int main() {
        srand(time(nullptr)); 



        do {
                play_the_game();

        } while(player_wants_to_keep_playing());

}

