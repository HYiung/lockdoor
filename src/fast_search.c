#include "head.h"

int fast_search(struct list_node *f_head)//根据航班号来查询到某个特定的航班
{
	struct list_node *p=NULL;
	char search_buf[20]={0};
	
	printf("pls input flight_num search:");
	scanf("%s",search_buf);
	
	for(p=f_head->next;p!=NULL;p=p->next)
	{
		if(strcmp(p->flight_num,search_buf)==0)
		{
			show_fun(p);
			return 0;
		}
	}
}