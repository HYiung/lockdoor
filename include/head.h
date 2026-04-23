#ifndef _HEAD_H_
#define _HEAD_H_

#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>
#include <strings.h>
#include <sys/mman.h>
#include <string.h>
#include <stdlib.h>
#include <linux/input.h>
#include <dirent.h>

struct list_node{
	char name[20];
	char passwd[20];
	char flight_num[20];
	char start[20];
	char end[20];
	char date[20];
	char class[20];
	char start_time[20];
	char cancel_buf[20];
	char money[20];
	char buy[20];
	char change[20];
	int balance;
	struct list_node *next;
	struct list_node *prev;
};


struct list_node *init_list_head(struct list_node *head);
int tail_add_list(struct list_node *r_head,struct list_node *login_head,struct list_node *f_head,struct list_node *tmp);
int show_bmp();//欢迎界面
int show_black();//黑屏
void login();//登陆菜单
void user_menu();//普通用户菜单
void admin_menu();//管理员菜单
void show_fun(struct list_node *p);//航班信息
int open_list(char *pname,struct list_node *r_head,struct list_node *login_head,struct list_node *f_head);//航班信息插到链表
int read_list(struct list_node *r_head,struct list_node *login_head,struct list_node *f_head);//文件名存到数组
void all_flight(struct list_node *f_head);//查询所有航班信息
int search_flight(struct list_node *f_head);// 根据起飞时间/日期/机型查询航班
int fast_search(struct list_node *f_head);//根据航班号来查询到某个特定的航班
int change(struct list_node *f_head,char *read_name,char *read_buf);//改签调用的函数
int change_flight(struct list_node *f_head);//改签
int exit_flight(struct list_node *f_head);//退票
int search_history(struct list_node *f_head);//购票历史
int buy_flight(struct list_node *r_head,struct list_node *login_head,struct list_node *f_head);//购票
int cancel_bmp();//"航班不存在"图片
int register_fun(struct list_node *r_head,struct list_node *login_head,struct list_node *f_head);//普通用户注册
int login_fun(struct list_node *r_head,struct list_node *login_head,struct list_node *f_head);//普通用户登陆
int show_flight_menu(struct list_node *r_head,struct list_node *login_head,struct list_node *f_head);//普通用户登陆后的主菜单
int admin_login(struct list_node *f_head);//管理员登陆
int show_admin_menu(struct list_node *f_head);//管理员登陆后的菜单
int cancel_flight(struct list_node *f_head);//管理员取消航班
int cancel(struct list_node *f_head,char *num);//取消航班调用的函数
int add_flight(struct list_node *f_head);//管理员录入航班
int login_menu(struct list_node *r_head,struct list_node *login_head,struct list_node *f_head);//主界面


#endif