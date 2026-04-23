#include "head.h"
int add_flight(struct list_node *f_head)//管理员录入航班
{
	chdir("./data/");
	
	struct list_node *Node=NULL;
	Node=(struct list_node *)malloc(sizeof(struct list_node));
	
	all_flight(f_head);
	
    printf("pls input four digits flight_num:\n");
	scanf("%s",Node->flight_num);
	if(strlen(Node->flight_num)>4)
	{
		printf("flight_num error,four digits\n");
		return 0;
	}
	
	printf("pls input two start:\n");
	scanf("%s",Node->start);
	if(strlen(Node->start)>2)
	{
		printf("start error,two digits\n");
		return 0;
	}
	
	printf("pls input two end:\n");
	scanf("%s",Node->end);
	if(strlen(Node->end)>2)
	{
		printf("end error,two digits\n");
		return 0;
	}
	
	printf("pls input ten date:\n");
	scanf("%s",Node->date);
	if(strlen(Node->date)>10)
	{
		printf("date error,ten digits\n");
		return 0;
	}
	
	printf("pls input one class:\n");
	scanf("%s",Node->class);
	if(strlen(Node->class)>1)
	{
		printf("class error,one digits\n");
		return 0;
	}
	
	printf("pls input seven start_time:\n");
	scanf("%s",Node->start_time);
	if(strlen(Node->start_time)>7)
	{
		printf("start_time error,seven digits\n");
		return 0;
	}
	
	printf("pls input four money:\n");
	scanf("%s",Node->money);
	if(strlen(Node->money)>4)
	{
		printf("money error,four digits\n");
		return 0;
	}
	
	char flight_cat[20]={0};
	memcpy(flight_cat,Node->flight_num,strlen(Node->flight_num));
	strcat(flight_cat,".txt");
	
	FILE *fp = NULL;
	fp = fopen(flight_cat,"w+");
	if(fp == NULL)
		printf("fopen error!\n");
	
	char num[20]={0};
	strncpy(num,flight_cat,4);//只读前四位 即航班号
	
	
	printf("num=%s\n", num);
	fwrite(num,strlen(num),1,fp);
	fwrite(",",1,1,fp);//每添加一个后面加逗号
	printf("Node->start=%s\n", Node->start);//将添加的内容打印出来
	fwrite(Node->start,strlen(Node->start),1,fp);
	fwrite(",",1,1,fp);
	printf("Node->end=%s\n", Node->end);
	fwrite(Node->end,strlen(Node->end),1,fp);
	fwrite(",",1,1,fp);
	printf("Node->date=%s\n", Node->date);
	fwrite(Node->date,strlen(Node->date),1,fp);
	fwrite(",",1,1,fp);
	printf("Node->class=%s\n", Node->class);
	fwrite(Node->class,strlen(Node->class),1,fp);
	fwrite(",",1,1,fp);
	printf("Node->start_time=%s\n", Node->start_time);
	fwrite(Node->start_time,strlen(Node->start_time),1,fp);
	fwrite(",",1,1,fp);
	printf("Node->money=%s\n", Node->money);
	fwrite(Node->money,strlen(Node->money),1,fp);
	
	struct list_node *p=NULL;
	for(p=f_head;p->next!=NULL;p=p->next);
	
	p->next=Node;
	Node->prev=p;
	Node->next=NULL;
	
	printf("add success!\n");
	
	fclose(fp);
	return 0;
}