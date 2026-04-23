#include "head.h"
int exit_flight(struct list_node *f_head)//退票
{
	char exit[20]={0};//输入需要退票的航班号
	char buf[100]={0};//没用的数组
	char read_num[20]={0};//已购买的航班号
	char read_buf[100]={0};
	chdir("./src/");
	
	FILE *fp = NULL;
	fp = fopen("user1.txt","r+");
	if(fp == NULL)
		printf("fopen error!\n");
	
	FILE *fu = NULL;
	
	fread(read_buf,9,1,fp);//先把账号密码写入read_buf
	fseek(fp,10,SEEK_SET);
	fread(read_num,4,1,fp);
	
	printf("pls input flight_num to exit:\n");
	scanf("%s",exit);
	if(strcmp(read_num,exit)==0)
	{
		fu = fopen("user1.txt","w");
		if(fu == NULL)
			printf("fopen error!\n");
		fwrite(read_buf,strlen(read_buf),1,fu);
		fclose(fu);
		fclose(fp);
		printf("exit success!\n");	
		return 0;
	}
	printf("flight_num error!\n");
	
	return 0;
}