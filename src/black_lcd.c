#include "head.h"

int show_black()//黑屏
{
	//1. 打开LCD液晶屏幕
	int lcd = open("/dev/fb0",O_WRONLY);
	if(lcd < 0)
		return -1;
	
	//2. 写入颜色到LCD中
	int color[800*480];
	int i;
	
	for(i=0;i<800*480;i++)
	{
		color[i] = 0x00000000;
	}
	
	write(lcd,color,800*480*4);
	
	//3. 关闭文件
	close(lcd);
	return 0;
}