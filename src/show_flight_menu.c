#include"head.h"
int show_flight_menu(struct list_node *r_head,struct list_node *login_head,struct list_node *f_head)//普通用户登陆后的主菜单
{		
	int choice;
	while(1)
	{
		user_menu();
		printf("pls input your choice:");
		scanf("%d",&choice);
		
		switch(choice)
		{
			case 1:
				all_flight(f_head);
				break;
				
			case 2:
				search_flight(f_head);
				break;
			
			case 3:
				fast_search(f_head);
				break;
							
			case 4:
				buy_flight(r_head,login_head,f_head);
				break;
				
			case 5:
				search_history(f_head);
				break;
				
			case 6:
				exit_flight(f_head);
				break;
				
			case 7:
				change_flight(f_head);
				break;
				
			case 8:
				//check_balance(login_head);
				break;
			
			case 9:
				return 0;
				
			default:
				printf("input error!\n");
				break;
		}
	}
	return 0;
}