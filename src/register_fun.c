#include"head.h"
int register_fun(struct list_node *r_head,struct list_node *login_head,struct list_node *f_head)//普通用户注册
{
	struct list_node *Node=NULL;
	Node=(struct list_node *)malloc(sizeof(struct list_node));
	
	FILE *fp = NULL;
	fp = fopen("user1.txt","r+b");
	if(fp == NULL)
		printf("fopen error!\n");
	
	printf("pls input three with your name:\n");
	scanf("%s",Node->name);
	if(strlen(Node->name)>3)
	{
		printf("name error!\n");
		return 0;
	}
	
	printf("pls input five with your passwd:\n");
	scanf("%s",Node->passwd);
	if(strlen(Node->passwd)>5)
	{
		printf("passwd error!\n");
		return 0;
	}
	
	fwrite(Node->name,3,1,fp);
	fwrite(",",1,1,fp);
	fwrite(Node->passwd,5,1,fp);
		
	tail_add_list(r_head,login_head,f_head,Node);//将注册用户尾插
	
	printf("register success!\n");
	
	fclose(fp);
	return 0;
}