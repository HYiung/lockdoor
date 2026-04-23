#include "head.h"
void login()//登陆菜单
{
	printf("**********Flight Inquiry System************\n");
	printf("            1. register                    \n");
	printf("            2. login                       \n");
	printf("            3. admin login                 \n");
	printf("            4. exit                        \n");
	printf("*******************************************\n");
}
int login_menu(struct list_node *r_head,struct list_node *login_head,struct list_node *f_head)//主界面
{
	int num,ret;
	
	chdir("./../");//从data目录返回src目录
	
	while(1)
	{
		login();
		printf("pls input num:");
		scanf("%d",&num);
	
		switch(num)
		{
			case 1:
				register_fun(r_head,login_head,f_head);
				break;
				
			case 2:
				login_fun(r_head,login_head,f_head);
				break;
				
			case 3:
				admin_login(f_head);
				break;
				
			case 4:
				ret = show_black();
				if(ret == -1)
					printf("show_black error!\n");
				return -1;
				break;
				
			default:
				printf("input error!\n");
				break;
		}
	}
	return 0;
}