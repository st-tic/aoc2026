#include <stdio.h>

int main(int argc, char *argv[]) {
	printf("Hello World!\n");	
	
	FILE *fp;
	fp = fopen(argv[1], "r");

	if (fp == NULL) {
		printf("Could not open file '%s\n'", argv[1]);
		return -1;
	}

}

