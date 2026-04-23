#include"head.h"
int tail_add_list(struct list_node *r_head,struct list_node *login_head,struct list_node *f_head,struct list_node *tmp)
{
	//新建一个节点
	struct list_node *Node = NULL;
	Node = (struct list_node *)malloc(sizeof(struct list_node));
	if(Node == NULL)
		printf("malloc Node error!\n");
	
	*Node = *tmp; //将数据域赋值过来
	
	struct list_node *p = NULL;
	for(p=f_head;p->next!=NULL;p=p->next);
	
	p->next = Node;
	Node->prev = p;
	Node->next = NULL;
	
	return 0;
}