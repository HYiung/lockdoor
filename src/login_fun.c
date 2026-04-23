#include"head.h"
int login_fun(struct list_node *r_head,struct list_node *login_head,struct list_node *f_head)//普通用户登陆
{
	struct list_node *p = NULL;
	
	char user_name[20]={0};
	char user_passwd[20]={0};
	//读取user1.txt文件
	FILE *fp = NULL;
	fp = fopen("user1.txt","r+b");
	if(fp == NULL)
		printf("fopen error!\n");
	
	fread(user_name,3,1,fp);//读取文件前3位到user_name
	fwrite(",",1,1,fp);//写入一个逗号
	fseek(fp,4,SEEK_SET);//文件开头位置偏移4位
	fread(user_passwd,5,1,fp);//从第5位读取文件，读5位
	
	char name_buf[20]={0};
	char passwd_buf[20]={0};
	
	while(1)
	{
		printf("pls input your name:\n");
		scanf("%s",name_buf);
		
		if(strcmp(user_name,name_buf) == 0) //说明已经注册过
		{
			printf("pls input your passwd:\n");
			scanf("%s",passwd_buf);
			if(strcmp(user_passwd,passwd_buf) == 0)
			{
				printf("login success!\n");
				show_flight_menu(r_head,login_head,f_head);
				return 0;
			}
			else
			{
				printf("passwd error!\n");
			}
		}	
		else //用户不存在
		{
			printf("you no register!\n");
			break;
		}
		
	}
}
