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
* Function: <INSERT FUNCTION NAME HERE>
* Description: <INSERT BRIEF DESCRIPTION OF FUNCTION HERE>
* Parameters: <DESCRIBE FUNCTION PARAMETERS HERE>
* Returns: <DESCRIBE FUNCTION RETURN VALUE HERE>
* Side effects: <DESCRIBE FUNCTION’S SIDE EFFECTS HERE>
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
* Side effects: <DESCRIBE FUNCTION’S SIDE EFFECTS HERE>
*/

void initialize_game_board(char game_board[35]) {
	for (int i = 0; i < 35; i++) {
		game_board[i] = ' ';
	}
} 

/*
* Function: <INSERT FUNCTION NAME HERE>
* Description: <INSERT BRIEF DESCRIPTION OF FUNCTION HERE>
* Parameters: <DESCRIBE FUNCTION PARAMETERS HERE>
* Returns: <DESCRIBE FUNCTION RETURN VALUE HERE>
* Side effects: <DESCRIBE FUNCTION’S SIDE EFFECTS HERE>
*/

int compute_1d_index(int row, int column) {
	return row * 5 + column; 
}

/*
* Function: <INSERT FUNCTION NAME HERE>
* Description: <INSERT BRIEF DESCRIPTION OF FUNCTION HERE>
* Parameters: <DESCRIBE FUNCTION PARAMETERS HERE>
* Returns: <DESCRIBE FUNCTION RETURN VALUE HERE>
* Side effects: <DESCRIBE FUNCTION’S SIDE EFFECTS HERE>
*/

void print_game_board(char game_board[35]) {
	std::cout << "Game board: " << std::endl;
	for (int i = 0; i <  5; i++) {
		std::cout << (i + 1 ) << ' ';
	}

	for (int i = 0; i < 5; i++) {
		// Print the ith row
		for (int j =0; j < 7; j++) {
			// 2d index: (i, j)
			int slot_index = compute_1d_index(i, j);
			std::cout << game_board[slot_index] << ' ';	
		} 

		std::cout << std::endl; 
	}
}

/*
* Function:Valid placement
* Description: <INSERT BRIEF DESCRIPTION OF FUNCTION HERE>
* Parameters: <DESCRIBE FUNCTION PARAMETERS HERE>
* Returns: <DESCRIBE FUNCTION RETURN VALUE HERE>
* Side effects: <DESCRIBE FUNCTION’S SIDE EFFECTS HERE>
*/

bool valid_placement(int column, char game_board[]) {
	if (column < 0 || column > 4) {
		return false;
	}
	int slot_index = compute_1d_index(0, column); 
 	if (game_board[slot_index] != ' ') {
		return false;
	}
	return true; 
}


/*
* Function:Prompt player for moneyball rack position 
* Description:Asks the user where they want their moneyball rack, uses error 
*             checking to confirm a valid input (1 - 5) 
* Parameters:The game board 
* Returns:User input
* Side effects: <DESCRIBE FUNCTION’S SIDE EFFECTS HERE>
*/

int prompt_player_for_moneyball_position(char game_board[]) {
        int user_input;
        do {
          std::cout << "Where do you want to put your money-ball rack? (1-5): ";
          std::cin >> user_input;
          // Converts user input to 0-4 range for the 1d index
	  user_input--;
 
          if (!valid_placement(user_input, game_board)) {
                  std::cout << "Error: invlaid placement!" << std::endl;
          }
        } while(!valid_placement(user_input, game_board));

        return user_input;
}

/*
* Function: do player 1 turn
* Description:Gives the player the game board, then prompts them for moneyball
*             rack position and shooting capability. The fuction also marks
*             the made or missed shot.
* Parameters:The game board
* Side effects: <DESCRIBE FUNCTION’S SIDE EFFECTS HERE>
*/

void do_player1_turn(char game_board[]) {
	
     print_game_board(game_board);

	 
     int moneyball_position = prompt_player_for_moneyball_position(game_board);

	// TODO Prompt for shooting capability
	
	// TODO Place made or missed shot in location on game board 
}

/*
* Function:do player 2 turn
* Description:Gives the player the game board, then prompts them for moneyball 
* 	      rack position and shooting capability. The fuction also marks                    
* 	      the made or missed shot.
* Parameters:The game board
* Side effects: <DESCRIBE FUNCTION’S SIDE EFFECTS HERE>
*/

void do_player2_turn(char game_board[]) { 
	// TODO Print the game board
	
        // TODO Prompt for money ball rack position
     int moneyball_position = prompt_player_for_moneyball_position(game_board);
	// TODO Prompt for shooting capability
	
	// TODO Place made or missed shot in location on game board
}

/*
* Function: <INSERT FUNCTION NAME HERE>
* Description: <INSERT BRIEF DESCRIPTION OF FUNCTION HERE>
* Parameters: <DESCRIBE FUNCTION PARAMETERS HERE>
* Returns: <DESCRIBE FUNCTION RETURN VALUE HERE>
* Side effects: <DESCRIBE FUNCTION’S SIDE EFFECTS HERE>
*/

bool check_player1_has_won(char game_board[]) {
	// TODO
	return true;
}

/*
* Function: <INSERT FUNCTION NAME HERE>
* Description: <INSERT BRIEF DESCRIPTION OF FUNCTION HERE>
* Parameters: <DESCRIBE FUNCTION PARAMETERS HERE>
* Returns: <DESCRIBE FUNCTION RETURN VALUE HERE>
* Side effects: <DESCRIBE FUNCTION’S SIDE EFFECTS HERE>
*/

bool check_player2_has_won(char game_board[]) {
	// TODO
	return true;
}

/*
* Function: <INSERT FUNCTION NAME HERE>
* Description: <INSERT BRIEF DESCRIPTION OF FUNCTION HERE>
* Parameters: <DESCRIBE FUNCTION PARAMETERS HERE>
* Returns: <DESCRIBE FUNCTION RETURN VALUE HERE>
* Side effects: <DESCRIBE FUNCTION’S SIDE EFFECTS HERE>
*/

bool check_full_board(char game_board[]) {
	// TODO
	return false;
}

/*
* Function: <INSERT FUNCTION NAME HERE>
* Description: <INSERT BRIEF DESCRIPTION OF FUNCTION HERE>
* Parameters: <DESCRIBE FUNCTION PARAMETERS HERE>
* Returns: <DESCRIBE FUNCTION RETURN VALUE HERE>
* Side effects: <DESCRIBE FUNCTION’S SIDE EFFECTS HERE>
*/

void print_game_result(bool player1_won, 
		       bool player2_won, 
		       bool tie, 
		       char game_board[]) {
	// TODO

	std::cout << game_board <<std::endl;

}

/*
* Function: <INSERT FUNCTION NAME HERE>
* Description: <INSERT BRIEF DESCRIPTION OF FUNCTION HERE>
* Parameters: <DESCRIBE FUNCTION PARAMETERS HERE>
* Returns: <DESCRIBE FUNCTION RETURN VALUE HERE>
* Side effects: <DESCRIBE FUNCTION’S SIDE EFFECTS HERE>
*/

void play_the_game() {
	// Create the game board
	// 5 X 5 = 25 slots for standard rows 
	// 2 x 1 = 2 slots for starry row 
	// 7 rows in total with 35 slots total 
	char game_board[35];
	initialize_game_board(game_board); 	

	// TODO flip a coin to decide who goes first
	// rand() gives you an int between 0 and RAND_MAX
	 
	bool player1_turn = (rand() % 2) == 1; 
	bool player2_turn = (rand() % 2) == 1;

	// TODO While the game is not over do the current players turn
	bool player1_won = true;
	bool player2_won = false;
	bool tie = false; 
	while(!player1_won && player2_won && !tie) { 
		if (player1_turn) {
			do_player1_turn(game_board);
			player1_won = check_player1_has_won(game_board);

		} else {  
			do_player2_turn(game_board);
			player2_won = check_player2_has_won(game_board);
		}

		if (!player1_won && !player2_won) {
			tie = check_full_board(game_board);
		}
	}

	// TODO Print the result of the game
	print_game_result(player1_won, player2_won, tie, game_board); 
}

int main() {
	srand(time(nullptr)); // ONLY DO THIS ONCE


	
	do {
		play_the_game();
		 
	} while(player_wants_to_keep_playing()); 

}
