#include "head.h"

int open_list(char *pname,struct list_node *r_head,struct list_node *login_head,struct list_node *f_head)//航班信息插到链表
{
	struct list_node *Node=NULL;
	Node=(struct list_node *)malloc(sizeof(struct list_node));
	if(Node==NULL)
		printf("malloc Node error!\n"); 
	
	char str[100000]={0};
	FILE *fp=NULL;
	fp=fopen(pname,"r");
	if(fp==NULL)
		printf("open error\n");
	
	fread(str,100,100,fp);
	
	char seps[] = ",";
	char *tmp;
	tmp = strtok(str,seps);
	strcpy(Node->flight_num,tmp);
	
	tmp = strtok(NULL,seps);
	strcpy(Node->start,tmp);
	
	tmp = strtok(NULL,seps);
	strcpy(Node->end,tmp);
	
	tmp = strtok(NULL,seps);
	strcpy(Node->date,tmp);
	
	tmp = strtok(NULL,seps);
	strcpy(Node->class,tmp);
	
	tmp = strtok(NULL,seps);
	strcpy(Node->start_time,tmp);
	
	tmp = strtok(NULL,seps);
	strcpy(Node->money,tmp);
	
	tail_add_list(r_head,login_head,f_head,Node);
	
	fclose(fp);
	return 0;
}

int read_list(struct list_node *r_head,struct list_node *login_head,struct list_node *f_head)//文件名存到数组
{
	int ret,i,n; //n是目录中总项数
	
	int fd;
	int x;
	
	DIR *dp = NULL;
	
	//1. 访问目录文件
	dp = opendir("./data/");
	if(dp == NULL)
		printf("opendir error!\n");
	
	//2. 切换到目录下
	ret = chdir("./data/");
	if(ret == -1)
		printf("chdir error!\n");
	
	struct dirent *ep = NULL;
	//3. 计算目录中总项数
	for(n=0;(ep = readdir(dp)) && (ep != NULL);n++);
	
	//4. 定义数组的大小
	char *pname[n-2];
	
	//5. 重置指针
	rewinddir(dp);
	
	//6. 重新读取目录，将非隐藏文件文件名写入到数组中
	for(i=0;i<n-2;)
	{
		ep = readdir(dp);
		if(ep->d_name[0] == '.')
		{
			continue;
		}
		pname[i++] = ep->d_name;//文件名写入了数组中
	}
	
	for(i=0;i<n-2;i++)
	{
		open_list(pname[i],r_head,login_head,f_head);//文件内容插入到航班链表中
	}
	
	closedir(dp);
	return 0;
}