#include <stdio.h>
#include <stdlib.h>


int main() {		
	// Open file for reading
        FILE* fp = fopen("input_2.txt", "r");
        if (fp == NULL) {
                printf("Error opening file.\n");
                exit(EXIT_FAILURE);
        }
       
	// Set up moves
	char moves[26] = {0};
	moves['r'] = 0;
	moves['o'] = 1;
	moves['y'] = 2;
	moves['g'] = 3;
	moves['b'] = 4;
	moves['v'] = 5;

	// Read in all commands from program
	char c;
	int cmd[6] = {0};
	while ((c = fgetc(fp)) != EOF && c != '\n' && c != '\0') {
		cmd[moves[c]] += 1;
	}
	
	// Follow program and count distance
	
	int dist = 0, move = 0;
	int a = 0, b = 0;
	int i = 0;
	while (1) {
		while (cmd[i] == 0) {
			if (i == 1) goto end;
			i--;
			if (i < 0) i+=6;
		}

		a = b;
		b = i;

		move = b - a;
		if (move <= 0) move += 6;

		dist += move;
		cmd[i] --;
	}
end:
	// Print total distance
        printf("%d\n", dist);
        fclose(fp);
        return EXIT_SUCCESS;
}
