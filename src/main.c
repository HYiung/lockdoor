#include "head.h"

int main(int argc,char *argv[])
{
	//初始化注册链表头
	struct list_node *r_head = NULL;
	r_head = init_list_head(r_head);
	
	//初始化登陆链表头
	struct list_node *login_head = NULL;
	login_head = init_list_head(login_head);
	
	//初始化航班信息链表头
	struct list_node *f_head = NULL;
	f_head = init_list_head(f_head);

	int ret;
	//欢迎界面，3秒后黑屏
	show_bmp();
	sleep(3);
	ret = show_black();
	if(ret == -1)
		printf("show_black error!\n");
	
	//插入航班信息到链表
	read_list(r_head,login_head,f_head);
	
	//登陆界面
	login_menu(r_head,login_head,f_head);
	
	
	return 0;
}