#include <stdio.h>
#include "../lib/f2mem.h"

int main(int argc, char *argv[]) {
	char *file = f2mem(argv[1]);
	if (file == NULL) {
		printf("Could not read file to memory!\n");
		return 1;
	}

	//printf("Hello World!\n");	
	//printf("Printing file contents:\n");
	//printf("%s", file);
}

