#include <stdlib.h>
#include <time.h>
//#include <math.h>
//#include <Windows.h>
#include "img.h"

long img[WIDTH][HEIGHT];

int main(int argc, char* argv[])
{
	int cntLoop = 100;

	init();
	clock_t start_t = clock();
	for (int i = 0; i < cntLoop; i++)
		smoothing_org();
	clock_t end_t = clock();
	printf("原始cost time: %d(ms)\n", end_t - start_t);

	init();
	start_t = clock();
	for (int i = 0; i < cntLoop; i++)
		smoothing_1();
	end_t = clock();
	printf("右移代替除法cost time: %d(ms)\n", end_t - start_t);

	init();
	start_t = clock();
	for (int i = 0; i < cntLoop; i++)
		smoothing_2();
	end_t = clock();
	printf("二级循环展开cost time: %d(ms)\n", end_t - start_t);

	init();
	start_t = clock();
	for (int i = 0; i < cntLoop; i++)
		smoothing_3();
	end_t = clock();
	printf("一级循环展开cost time: %d(ms)\n", end_t - start_t);

	init();
	start_t = clock();
	for (int i = 0; i < cntLoop; i++)
		smoothing_4();
	end_t = clock();
	printf("分块矩阵cost time: %d(ms)\n", end_t - start_t);
}
//int main()
//{
//	int width, height, bitCount = 0;
//	unsigned char* pBmpBuf = (unsigned char*)malloc(1920 * 1080 * 4);//申请空间
//	const char* path = "test.bmp";//图的路径
//	read_bmp(path, pBmpBuf, &width, &height, &bitCount);
//	for (int i = 0; i < 1920; i++)
//	{
//		for (int j = 0; j < 1080; j++)
//		{
//			img[i][j] = *(pBmpBuf) - '\0';
//			pBmpBuf += 4;
//			printf("%d ", img[i][j]);
//		}
//		printf("\n");
//	}
//}
