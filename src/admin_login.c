#include"head.h"
int admin_login(struct list_node *f_head)//管理员登陆
{
	char admin_name[20]={0};
	char admin_passwd[20]={0};
	
	//读取admin1.txt文件
	FILE *fp = NULL;
	fp = fopen("admin1.txt","r");
	if(fp == NULL)
		printf("fopen error!\n");
	
	fread(admin_name,3,1,fp);//读取文件前3位(ghy)到admin_name
	fseek(fp,4,SEEK_SET);//文件开头位置偏移4位(ghy,)
	fread(admin_passwd,6,1,fp);//从第5位读取文件，读6位
	
	char name_buf[20]={0};
	char passwd_buf[20]={0};
	
	while(1)
	{
		printf("admin_name:\n");
		scanf("%s",name_buf);
		
		if(strcmp(admin_name,name_buf) == 0)
		{
			printf("admin_passwd:\n");
			scanf("%s",passwd_buf);
			if(strcmp(admin_passwd,passwd_buf) == 0)
			{
				printf("login success!\n");
				show_admin_menu(f_head);
				return 0;
			}
			else{
				printf("passwd error!\n");
			}
		}
		else{
			printf("you no register!\n");
		}
	}
	
	fclose(fp);
	return -1;
}