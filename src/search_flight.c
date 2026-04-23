#include "head.h"

int search_flight(struct list_node *f_head)// 根据起飞时间/日期/机型查询航班
{
	struct list_node *p=NULL;
	char search_buf[20]={0};
	
	printf("pls input start_time/date/class search:");
	scanf("%s",search_buf);
	
	for(p=f_head->next;p!=NULL;p=p->next)
	{
		if(strcmp(p->start_time,search_buf)==0||strcmp(p->date,search_buf)==0||strcmp(p->class,search_buf)==0)
		{
			show_fun(p);
		}
	}
	
	return 0;
}