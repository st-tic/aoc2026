struct ListItem {
	int ID;
	int count;
	struct ListItem *NextItem;
};

void insertItem (struct ListItem *prevItem, int ID) {
	struct ListItem *newItem = malloc(sizeof(struct ListItem));
	newItem->ID = ID;
	newItem->count = 1;
	newItem->NextItem = prevItem->NextItem;
	prevItem->NextItem = newItem;

}

struct ListItem *searchPrevItem (struct ListItem *rootItem, int ID) {
	//printf("Searching for previous Item of: %d\n", ID);
	struct ListItem *currItem = rootItem;
	//printf("Root Item: ID: %d, count: %d, NextItemAddress: %x\n", currItem->ID, currItem->count, currItem->NextItem);
	while(currItem->NextItem != NULL) {
		struct ListItem *nextItem = currItem->NextItem;
		if (currItem->ID < ID) {
			if(nextItem->ID >= ID)
			{
				//printf("Returning Item: ID: %d, count: %d, NextItemAddress: %x\n", currItem->ID, currItem->count, currItem->NextItem);
				return currItem;
			}
			currItem = currItem->NextItem;
		}
	}
	//printf("Returning Item: ID: %d, count: %d, NextItemAddress: %x\n", currItem->ID, currItem->count, currItem->NextItem);
	return currItem;
}

struct ListItem *searchItem (struct ListItem *rootItem, int ID) {
	//printf("Searching for Item: %d\n", ID);
	struct ListItem *currItem = rootItem;
	
	//printf("Root Item: ID: %d, count: %d, NextItemAddress: %x\n", currItem->ID, currItem->count, currItem->NextItem);
	while(currItem->NextItem != NULL) {
		//printf("Looking at: ID: %d, count: %d, NextItemAddress: %x\n", currItem->ID, currItem->count, currItem->NextItem);
		if (currItem->ID == ID) {
			//printf("found!\n");
			return currItem;
		}
		else {
			currItem = currItem->NextItem;
			if (currItem->ID > ID) 
			{
				//printf("Next Item is larger than ID, returning NULL\n");
				return NULL;
			}
		}
	}
	if (currItem->ID == ID) {
		//printf("found!\n");
		return currItem;
	}
	else {
		//printf("Next Item NULL, returning NULL\n");
		return NULL;
	}
}


