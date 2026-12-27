#include <stdio.h>
#include <stdlib.h>

char *f2mem (char* path) {

	FILE *fp;
	fp = fopen(path, "r");

	if (fp == NULL) {
		printf("Could not open file '%s'!\n", path);
		return NULL;
	}

	fseek(fp, 0, SEEK_END);
	size_t fsize = ftell(fp);
	//printf("File Size: %zu bytes\n", fsize);
	rewind(fp);

	//printf("Allocating %zu bytes of memory\n", (fsize + 1) * sizeof(char));
	char *buf = malloc((fsize + 1) * sizeof(char));
	if (buf == NULL) {
		printf("Could not allocate %zu bytes!\n", (fsize + 1) * sizeof(char));
		return NULL;
	}

	size_t ret = fread(buf, sizeof(char), fsize, fp);
	//printf("Read %zu bytes!\n", ret);
	if(ret != fsize) {
		printf("Read %zu of %zu bytes!\n",ret,fsize);
		return NULL;
	}

	*(&buf + 63) = "\0";
	
	fclose(fp);
	return buf;

}


