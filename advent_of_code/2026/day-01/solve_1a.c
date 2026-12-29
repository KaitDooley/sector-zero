#include <stdio.h>
#include <stdlib.h>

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
	int max1 = 0, max2 = 0, max3 = 0;
	int first = 0, second = 0, third = 0;

	// Update appearances and values
	for (int i = 0; i < MAX_VAL; i++) {
		if (arr[i] > max1) {
			max3 = max2;
			max2 = max1;
			max1 = arr[i];

			third = second;
			second = first;
			first = i;

		} else if (arr[i] > max2) {
			max3 = max2;
			max2 = arr[i];

			third = second;
			second = i;

		} else if (arr[i] > max3) {
			max3 = arr[i];

			third = i;
		}
	}

	// Get and print total
	int total = first * second * third;	
        printf("%d\n", total);
        fclose(fp);
        return EXIT_SUCCESS;
}
