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
       
	// Follow program and count distance
	char c;
	int dist = 0, move = 0;
	char a = 'r', b = 'r';

	while ((c = fgetc(fp)) != EOF && c != '\n' && c != '\0') {
		a = b;
		b = c;

		move = moves[b] - moves[a];
		if (move <= 0) move += 6;

		dist += move;
	}

	// Print total distance
        printf("%d\n", dist);
        fclose(fp);
        return EXIT_SUCCESS;
}
