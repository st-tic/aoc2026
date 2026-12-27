#include <stdio.h>
#include "../lib/f2mem.h"
#include "../lib/llintcount.h"

int main(int argc, char *argv[]) {
	char *file = f2mem(argv[1]);
	if (file == NULL) {
		printf("Could not read file to memory!\n");
		return 1;
	}
	struct ListItem *rootItem = malloc(sizeof(struct ListItem));
	rootItem->ID = 0;
	rootItem->count = 0;
	rootItem->NextItem = NULL;

	int i = 0;
	int currid = 0;
	char c = '*';
	while (c != 0) {
		c = *(file+i);
		if (c == '\n') {
			struct ListItem *foundItem;
			foundItem = searchItem(rootItem, currid);
			if (foundItem == NULL) {
				struct ListItem *prevItem;
				prevItem = searchPrevItem(rootItem,currid);
				if(prevItem->ID < currid){
					insertItem(prevItem,currid);
				}
			}
			else {
				foundItem->count++;
			}
			currid = 0;
		}
		else {
			currid = currid *10;
			currid = currid + (c - '0');
		}
		i++;
	}
	
	struct ListItem *currItem;
	currItem = rootItem;
	do {
		printf("ID: %d, count: %d\n", currItem->ID, (currItem->count + 1));
		currItem = currItem->NextItem;
	} while (currItem->NextItem != NULL);
}

