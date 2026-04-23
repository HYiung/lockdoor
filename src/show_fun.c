#include"head.h"
void show_fun(struct list_node *p)//航班信息
{
	printf("   %s\t",p->flight_num);
	printf("     %s\t",p->start);
	printf("    %s\t",p->end);
	printf("   %s\t",p->date);
	printf("  %s\t",p->class);
	printf(" %s",p->start_time);
	printf("   %s\t\n",p->money);

	return;
}