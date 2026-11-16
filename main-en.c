#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX_CHANCE 10 // max chances

/*
Guessing number game
Specify the range of random numbers, input the number to guess the random number.
Default to ten attempts. Once the correct number is guessed or the attempts are exhausted,
the loop will terminate and the result will be output.
Finally, an exit option is provided. You can choose to continue playing or exit the game.
*/

void GameProcess(int input_num, int rand_num, int last_changes);
void PrintExitInfo(int exit_code);

int main(void) {
	// game program loop variable
	int exit_code = 0;

	// introduce of game
	printf("Welcome to the Guessing Number Game!\n");
	printf("(Input number type: Non-negative integer)\n");

	/* game program loop */
	do {
		// using time as seed, making every running use random number
		srand((unsigned)time(NULL));

		// initial range of random number
		int min_num = 0, max_num = 0;

		// imput maximal value and minimal value
		printf("==================================================\n");
		printf("Enter the minimum value of the random number range: ");
		scanf("%d", &min_num);
		printf("Enter the maximum value of the random number range: ");
		scanf("%d", &max_num);
		printf("==================================================\n");

		// Check whether the maximal and minimal values are reasonable
		if (min_num > max_num) {
			printf("Range value error!\n");
			continue;
		} else {
			// Initial random number, last chances and input number
			int rand_num	 = rand() % (max_num - min_num + 1) + min_num;
			int last_changes = MAX_CHANCE;
			int input_num	 = 0;

			/* The loop of the process of the guessing number game */
			GameProcess(input_num, rand_num, last_changes);

			// Separate line
			printf("==================================================\n");

			// Choosing whether exit the game program
			printf("Exit the game? (YES=1,NO=0): ");
			scanf("%d", &exit_code);

			/* Print exit information */
			PrintExitInfo(exit_code);
		};
	} while (exit_code == 0);

	// Default return
	return 0;
}

/* The loop of the process of the guessing number game */
void GameProcess(int input_num, int rand_num, int last_changes) {
	do {
		// Input number
		printf("Enter your number: ");
		scanf("%d", &input_num);

		// Determine whether it is correct
		if (input_num > rand_num) {
			printf("Larger\n");
			last_changes -= 1;
			printf("(Still have chances: %d)\n", last_changes);
			continue;
		} else if (input_num < rand_num) {
			printf("Smaller\n");
			last_changes -= 1;
			printf("(Still have chances: %d)\n", last_changes);
			continue;
		} else {
			printf("Correct!\n");
			break;
		}
	} while (last_changes > 0);

	// last chances is 0, input correct number
	if (last_changes == 0) {
		printf("Game over. The correct number is %d\n", rand_num);
	}
}

/* Print exit information */
void PrintExitInfo(int exit_code) {
	if (exit_code == 1) {
		printf("==================================================\n");
		printf("Have exited the game. Thank you for playing.\n");
	}
}
