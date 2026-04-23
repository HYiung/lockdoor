#include "head.h"
int change(struct list_node *f_head,char *read_name,char *read_buf)//改签调用的函数
{
	FILE *fd = NULL;
	FILE *fu = NULL;
	FILE *ff = NULL;
	
	struct list_node *p=NULL;
	struct list_node *Node=NULL;
	Node=(struct list_node *)malloc(sizeof(struct list_node));
	
	all_flight(f_head);
	printf("pls input flight_num want change:\n");
	scanf("%s",Node->change);//想要换的
	
	for(p=f_head->next;p!=NULL;p=p->next)
	{
		if(strcmp(p->flight_num,Node->change)==0)
		{
			fd = fopen("user1.txt","w");
			if(fd == NULL)
				printf("fopen error!\n");
			fwrite(read_name,strlen(read_name),1,fd);
			fclose(fd);
			
			chdir("./data/");
			strcat(Node->change,".txt");
			fu = fopen(Node->change,"r+");
			if(fu == NULL)
				printf("fopen error!\n");
			fread(read_buf,50,1,fu);
			fclose(fu);
			
			chdir("../");//src
			
			ff = fopen("user1.txt","a");
			if(ff == NULL)
				printf("fopen error!\n");
			fwrite(read_buf,strlen(read_buf),1,ff);
			fclose(ff);
			
			printf("change success!\n");
			return 0;
		}
	}
	return 0;
}

int change_flight(struct list_node *f_head)//改签
{
	FILE *fp = NULL;
	char change_buf[50]={0};
	char read_name[10]={0};
	char read_buf[50]={0};
	struct list_node *p=NULL;
	
	search_history(f_head);//展示已购买的
	
	fp = fopen("user1.txt","r");
	if(fp == NULL)
		printf("fopen error!\n");
	fread(read_name,10,1,fp);
	fclose(fp);
	
	printf("pls input flight_num to change:\n");
	scanf("%s",change_buf);//换掉的
	for(p=f_head->next;p!=NULL;p=p->next)
	{	
		if(strcmp(p->flight_num,change_buf)==0)
		{
			change(f_head,read_name,read_buf);		
		}		
	}
	return 0;
}