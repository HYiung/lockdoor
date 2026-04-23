#include "head.h"

struct list_node *init_list_head(struct list_node *head)
{
	head = (struct list_node *)malloc(sizeof(struct list_node));
	if(head == NULL)
		printf("malloc r_head error!\n");
	
	head->prev = NULL;
	head->next = NULL;
	
	return head;
}