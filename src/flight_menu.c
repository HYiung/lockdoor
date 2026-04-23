#include "head.h"

void all_flight(struct list_node *f_head)//查询所有航班信息
{	
	struct list_node *p=NULL;
	printf("flight num  start   end       date      class   start fly  money");
	for(p=f_head->next;p!=NULL;p=p->next)
	{
		printf("\n");
		show_fun(p);
	}
	return;
}