#include "stdio.h"
#include "utils.h"
#include "stdlib.h"
#include "string.h"

/* -------------------- CALL YOUR FUNCTIONS IN main() -------------------- */

void print_helptext(char** argv) {
	printf("USAGE:\n");
	printf("  %s -dither -n BLUR_SIZE src.bmp result.bmp\n", argv[0]);
	printf("  %s -inverse -n BLUR_SIZE src.bmp result.bmp\n", argv[0]);
	printf("BLUR_SIZE must be a positive odd number, for example 5\n");
}

int main(int argc, char** argv)
{
	if (argc != 6)
	{
		print_helptext(argv);
		return 1;
	}

	if (strcmp(argv[1], "-dither") == 0)
	{
		int n = atoi(argv[3]);
		if (n <= 0 || n % 2 == 0)
		{
			fprintf(stderr, "Error: Blur size must be a positive odd number.\n");
			return 1;
		}
		dither(n, argv[4], argv[5]);
		printf("Completed!\n");
		return 0;
	}
	else if (strcmp(argv[1], "-inverse") == 0)
	{
		int n = atoi(argv[3]);
		if (n <= 0 || n % 2 == 0)
		{
			fprintf(stderr, "Error: Blur size must be a positive odd number.\n");
			return 1;
		}
		inverse(n, argv[4], argv[5]);
		printf("Completed!\n");
		return 0;
	}
	else
	{
		printf("Unidentifiable arguments!\n");
		print_helptext(argv);
		return 1;
	}
}