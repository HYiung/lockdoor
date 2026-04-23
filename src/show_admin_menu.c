#include"head.h"
int show_admin_menu(struct list_node *f_head)//管理员登陆后的菜单
{
	int choice;
	
	while(1)
	{
		admin_menu();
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
				cancel_flight(f_head);
				break;
					
			case 5:
				add_flight(f_head);
				break;
				
			case 6:
				return 0;
					
			default:
				printf("input error!\n");
				break;
		}
	}
}