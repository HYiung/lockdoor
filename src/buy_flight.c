#include "head.h"
int buy_flight(struct list_node *r_head,struct list_node *login_head,struct list_node *f_head)//购票
{
	chdir("./data/");
	struct list_node *p=NULL;
	struct list_node *Node=NULL;
	Node=(struct list_node *)malloc(sizeof(struct list_node));
	
	FILE *fp = NULL;
	FILE *fu = NULL;
	char buy_buf[50]={0};
	
	all_flight(f_head);
	
	printf("pls input flight_num to buy flight:\n");
	scanf("%s",Node->buy);
	for(p=f_head->next;p!=NULL;p=p->next)
	{	
		if(strcmp(p->flight_num,Node->buy)==0)
		{
			strcat(Node->buy,".txt");
			fp = fopen(Node->buy,"r");
			if(fp == NULL)
				printf("fopen error!\n");
			
			fread(buy_buf,50,1,fp);//把要买的航班内容读到buy_buf
			printf("buy_buf=%s\n", buy_buf);
			chdir("../");//切换到src
			
			fu = fopen("user1.txt","r+");
			if(fu == NULL)
				printf("fopen error!\n");
			
			fseek(fu,9,SEEK_SET);//跳过用户名和密码
			fwrite(",",1,1,fu);
			fwrite(buy_buf,strlen(buy_buf),1,fu);//把购买的航班信息写入user1.txt
			
			tail_add_list(r_head,login_head,f_head,Node);
			printf("buy success!\n");
			fclose(fu);
			fclose(fp);
			return 0;
		}
	}
	return 0;
}