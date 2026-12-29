#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

#define MAX_VAL 1000

int main() {
        FILE* fp = fopen("input_1.txt", "r");
        if (fp == NULL) {
                printf("Error opening file.\n");
                exit(EXIT_FAILURE);
        }
        int arr[MAX_VAL] = {0}; // lookup table for numbers
	int num = 0;
        char line[16];
        while (fgets(line, sizeof(line), fp)) {
                num = atoi(line);
		arr[num] += 1;
        }

	// Track max appearances and corresponding values
	int min1 = INT_MAX, min2 = INT_MAX, min3 = INT_MAX;
	int first = 0, second = 0, third = 0;


	// Update appearances and values
	for (int i = 0; i < MAX_VAL; i++) {
		if (arr[i] == 0) continue;

		if (arr[i] < min1) {
			min3 = min2;
			min2 = min1;
			min1 = arr[i];

			third = second;
			second = first;
			first = i;

		} else if (arr[i] < min2) {
			min3 = min2;
			min2 = arr[i];

			third = second;
			second = i;

		} else if (arr[i] < min3) {
			min3 = arr[i];

			third = i;
		}
	}

	// Get and print total
	int total = first * second * third;	
        printf("%d\n", total);
        fclose(fp);
        return EXIT_SUCCESS;
}
