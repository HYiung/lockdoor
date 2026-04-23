#include"head.h"
int cancel_bmp()//"航班不存在"图片
{
	char bmp_buf[800*480*3];//BMP格式图片缓冲区
	char lcd_buf[800*480*4];//LCD液晶缓冲区
	char show_buf[800*480*4];
	
	int ret,lcd;
	int i,j,x,y;
	
	//1. 访问BMP图片
	FILE *fp = fopen("2.bmp","r");
	if(fp == NULL)
		printf("fopen error!\n");
	
	//2. 跳过BMP图片的54个头数据
	ret = fseek(fp,54,SEEK_SET);
	if(ret != 0)
		printf("fseek error!\n");
	
	//3. 读取BMP图片的数据
	ret = fread(bmp_buf,sizeof(bmp_buf),1,fp);
	if(ret != 1)
		printf("fread error!\n");
	
	//4. 访问LCD液晶
	lcd = open("/dev/fb0",O_WRONLY);
	if(lcd < 0)
		printf("open error!\n");
	
	//5. 像素点赋值
	for(i=0,j=0;i<800*480*4;i+=4,j+=3)
	{
		lcd_buf[i]   = bmp_buf[j];
		lcd_buf[i+1] = bmp_buf[j+1];
		lcd_buf[i+2] = bmp_buf[j+2];
		lcd_buf[i+3] = 0;
	}
	
	//6. 上下翻转
	for(y=0;y<480;y++)
	{
		for(x=0;x<800*4;x++)
		{
			show_buf[(479-y)*800*4+x] = lcd_buf[y*800*4+x];
		}
	}
	
	//7. 将图片数据写入到LCD液晶屏幕上
	ret = write(lcd,show_buf,sizeof(show_buf));
	if(ret != sizeof(show_buf))
		printf("write error!\n");
	
	//8. 关闭设备与文件
	close(lcd);
	fclose(fp);
	
	return 0;
}