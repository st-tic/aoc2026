struct ListItem {
	int ID;
	int count;
	struct ListItem *NextItem;
};

void insertItem (struct ListItem *prevItem, int ID) {
	struct ListItem *newItem = malloc(sizeof(struct ListItem));
	newItem->ID = ID;
	newItem->count = 0;
	newItem->NextItem = prevItem->NextItem;
	prevItem->NextItem = newItem;

}

struct ListItem *searchPrevItem (struct ListItem *rootItem, int ID) {
	struct ListItem *currItem = rootItem;
	while(currItem->NextItem != NULL) {
		struct ListItem *nextItem = currItem->NextItem;
		if (currItem->ID < ID) {
			if(nextItem->ID >= ID)
			{
				return currItem;
			}
			currItem = currItem->NextItem;
		}
	}
	return currItem;
}

struct ListItem *searchItem (struct ListItem *rootItem, int ID) {
	struct ListItem *currItem = rootItem;
	while(currItem->NextItem != NULL) {
		if (currItem->ID == ID) {
			return currItem;
		}
		else {
			currItem = currItem->NextItem;
			if (currItem->ID > ID) 
			{
				return 0;
			}
		}
	}
	return NULL;
}


