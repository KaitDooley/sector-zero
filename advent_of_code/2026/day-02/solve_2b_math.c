#include <stdio.h>
#include <stdlib.h>


int main() {	
	
	// Set up moves
	char moves[26] = {0};
	moves['r'] = 0;
	moves['o'] = 1;
	moves['y'] = 2;
	moves['g'] = 3;
	moves['b'] = 4;
	moves['v'] = 5;

	// Open file for reading
        FILE* fp = fopen("input_2.txt", "r");
        if (fp == NULL) {
                printf("Error opening file.\n");
                exit(EXIT_FAILURE);
        }
       
	// Read in all commands from program
	char c;
	int cmd[6] = {0};
	while ((c = fgetc(fp)) != EOF && c != '\n' && c != '\0') {
		cmd[moves[c]] += 1;
	}
	
	// Calculate distance
	int dist = 0;
	if (cmd[0] > 0) dist += cmd[0] * 6;		// + all r -> r
	
	// Work backward from b to maximize
	int start = 6;
	for (int i = 5; i > 0; i--) {
		if (cmd[i] > 0) {
			dist += 6 - (start - i);	// + prev let -> cur let
			start = i;
			dist += (cmd[i] - 1) * 6;	// + all let -> let
		}
	}
		
	// Print total distance
        printf("%d\n", dist);
        fclose(fp);
        return EXIT_SUCCESS;
}
