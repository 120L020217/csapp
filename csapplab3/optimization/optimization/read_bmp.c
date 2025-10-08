//#include <stdio.h>
////#include <stdlib.h>
////#include <math.h>
//#include <Windows.h>
//#include "bmp.h"
///*存储原图的像素宽度高度和位图深度*/
//FILE* fpbmp;
////unsigned char* fpBmpHeader;   //位图头
////unsigned char* fpFileHeader;  //位图信息
////RGBQUAD* pColorTable;         //BMP 调色板
//int read_bmp(const char* path, unsigned char* pBmpBuf, int* Width, int* Height, int* bitCount)
//{
//	errno_t err = fopen_s(&fpbmp,path, "rb");//path为图像路径
//	unsigned short s;
//	fread(&s, 1, 2, fpbmp);
//	//判断读入的图像是否为BMP图  字符串"BM"=19778
//	if (s == 19778)
//	{
//		printf("Open bmp success!!!\n");
//	}
//	else
//	{
//		printf("Open bmp fail!!!\n");
//		return -1;
//	}
//	fseek(fpbmp, 0, 0);
//	myBITMAPFILEHEADER fileHead;
//	fread(&fileHead, sizeof(myBITMAPFILEHEADER), 1, fpbmp);
//
//	myBITMAPINFOHEADER infoHead;
//	fread(&infoHead, sizeof(myBITMAPINFOHEADER), 1, fpbmp);
//
//	*Width = infoHead.biWidth;//图像的宽
//	*Height = infoHead.biHeight;//图像的高
//	*bitCount = infoHead.biBitCount;
//	int lineByte = *Width * *bitCount / 8; //(*Width * *bitCount / 8 + 3) / 4 * 4;
//	fseek(fpbmp, sizeof(myBITMAPFILEHEADER) + sizeof(myBITMAPINFOHEADER), SEEK_SET);
//	fread(pBmpBuf, lineByte * *Height, 1, fpbmp);//pBmpBuf为图像的RGB数据，也是我们将要处理的数据
//	fclose(fpbmp);
//	return 0;
//}
