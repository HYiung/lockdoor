#include "head.h"
int cancel(struct list_node *f_head,char *num)//取消航班调用的函数
{
	struct list_node *p = NULL;
	struct list_node *q = NULL;
	
	for(q=f_head,p=f_head->next;p!=NULL;q=p,p=p->next)
	{
		if(strcmp(p->flight_num,num)==0)
		{
			q->next = p->next;
			if(p->next!=NULL) //说明删除的不是最后一个
				p->next->prev = q;
				
			free(p);
		}
	}
	
	return 0;
}
int cancel_flight(struct list_node *f_head)//管理员取消航班
{
	int ret;
	struct list_node *p=NULL;
	struct list_node *Node=NULL;
	Node=(struct list_node *)malloc(sizeof(struct list_node));
	
	chdir("./data/");//从src切换到data目录
	
	all_flight(f_head);
	printf("pls input flight_num to cancel:\n");
	scanf("%s",Node->cancel_buf);
	
	for(p=f_head->next;p!=NULL;p=p->next)
	{
		if(strcmp(p->flight_num,Node->cancel_buf)==0)
		{	
			cancel(f_head,Node->cancel_buf);
			
			strcat(Node->cancel_buf,".txt");//在输入的字符串后面追加.txt
			remove(Node->cancel_buf);//把追加完后的文件删掉
			printf("cancel success!\n");
			return 0;
		}
		else{
			cancel_bmp();
			sleep(5);//"航班不存在"图片显示5秒后黑屏
			ret = show_black();
			if(ret == -1)
				printf("show_black error!\n");
		}
	}	
	return 0;
}