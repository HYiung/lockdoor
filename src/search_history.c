#include "head.h"
int search_history(struct list_node *f_head)//购票历史
{
	FILE *fp = NULL;
	char name_buf[20]={0};//输入的用户名
	char name[20]={0};//文件的用户名
	char buf[20]={0};//没用的数组
	char history[50]={0};
	
	fp = fopen("user1.txt","r");
	if(fp == NULL)
		printf("fopen error!\n");
	
	fread(name,3,1,fp);
	
	printf("pls input your name:\n");
	scanf("%s",name_buf);
	if(strcmp(name,name_buf)==0)
	{
		fseek(fp,10,SEEK_SET);
		fread(history,50,1,fp);
		printf("buy_history:%s\n",history);
		return 0;
	}
	return 0;	
}