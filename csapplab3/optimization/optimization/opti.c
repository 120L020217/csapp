#include "img.h"
static long temp[WIDTH][HEIGHT];

//#pragma GCC push_options
//#pragma GCC optimize("O0")
void smoothing_org()
{//原始程序
	for (int i = 1; i < WIDTH - 1; i++)
	{
		for (int j = 1; j < HEIGHT - 1; j++)
		{
			temp[i][j] = (img[i - 1][j] + img[i + 1][j] +
				img[i][j - 1] + img[i][j + 1]) / 4;
		}
	}
	/*for (int i = 1; i < WIDTH - 1; i++)
	{
		for (int j = 1; j < HEIGHT - 1; j++)
		{
			img[i][j] = temp[i][j];
		}
	}*/
}
//#pragma GCC pop_options

//#pragma GCC push_options
//#pragma GCC optimize("O2")
void smoothing_1()
{//用移位代替除法
	for (int i = 1; i < WIDTH - 1; i++)
	{
		for (int j = 1; j < HEIGHT - 1; j++)
		{
			temp[i][j] = (img[i - 1][j] + img[i + 1][j] +
				img[i][j - 1] + img[i][j + 1]) >> 2;
		}
	}
	/*for (int i = 1; i < WIDTH - 1; i++)
	{
		for (int j = 1; j < HEIGHT - 1; j++)
		{
			img[i][j] = temp[i][j];
		}
	}*/
}
//#pragma GCC pop_options

//#pragma GCC push_options
//#pragma GCC optimize("O2")
void smoothing_2()
{//针对处理器的4*4二级循环展开
	long buf0 = 0; long buf1 = 0; long buf2 = 0; long buf3 = 0; long buf4_0 = 0; long buf5_0 = 0;
	long buf6_0 = 0; long buf7_0 = 0; long buf4_1 = 0; long buf5_1 = 0; long buf6_1 = 0; long buf7_1 = 0;
	long buf4_2 = 0; long buf5_2 = 0; long buf6_2 = 0; long buf7_2 = 0; long buf4_3 = 0; long buf5_3 = 0;
	long buf6_3 = 0; long buf7_3 = 0;
	int limit_i = WIDTH - 5; int limit_j = HEIGHT - 5;
	int i; int j; int k; int s; int t;
    for (i = 1; i < limit_i; i += 4)
    {
		//fisrt
		buf0 = i;
		for (j = 1; j < limit_j; j += 4)
		{
			buf4_0 = j;
			temp[buf0][buf4_0] = ((img[buf0 - 1][buf4_0] + img[buf0 + 1][buf4_0]) +
				(img[buf0][buf4_0 - 1] + img[buf0][buf4_0 + 1])) >> 2;
			buf5_0 = j + 1;
			temp[buf0][buf5_0] = ((img[buf0 - 1][buf5_0] + img[buf0 + 1][buf5_0]) +
				(img[buf0][buf5_0 - 1] + img[buf0][buf5_0 + 1])) >> 2;
			buf6_0 = j + 2;
			temp[buf0][buf6_0] = ((img[buf0 - 1][buf6_0] + img[buf0 + 1][buf6_0]) +
				(img[buf0][buf6_0 - 1] + img[buf0][buf6_0 + 1])) >> 2;
			buf7_0 = j + 3;
			temp[buf0][buf7_0] = ((img[buf0 - 1][buf7_0] + img[buf0 + 1][buf7_0]) +
				(img[buf0][buf7_0 - 1] + img[buf0][buf7_0 + 1])) >> 2;
		}
		for (; j < HEIGHT - 1; j++)
		{
			temp[buf0][j] = ((img[buf0 - 1][j] + img[buf0 + 1][j]) +
				(img[buf0][j - 1] + img[buf0][j + 1])) >> 2;
		}
		//second
		buf1 = i + 1;
		for (k = 1; k < limit_j; k += 4)
		{
			buf4_1 = k;
			temp[buf1][buf4_1] = ((img[buf1 - 1][buf4_1] + img[buf1 + 1][buf4_1]) +
				(img[buf1][buf4_1 - 1] + img[buf1][buf4_1 + 1])) >> 2;
			buf5_1 = k + 1;
			temp[buf1][buf5_1] = ((img[buf1 - 1][buf5_1] + img[buf1 + 1][buf5_1]) +
				(img[buf1][buf5_1 - 1] + img[buf1][buf5_1 + 1])) >> 2;
			buf6_1 = k + 2;
			temp[buf1][buf6_1] = ((img[buf1 - 1][buf6_1] + img[buf1 + 1][buf6_1]) +
				(img[buf1][buf6_1 - 1] + img[buf1][buf6_1 + 1])) >> 2;
			buf7_1 = k + 3;
			temp[buf1][buf7_1] = ((img[buf1 - 1][buf7_1] + img[buf1 + 1][buf7_1]) +
				(img[buf1][buf7_1 - 1] + img[buf1][buf7_1 + 1])) >> 2;
		}
		for (; k < HEIGHT - 1; k++)
		{
			temp[buf1][k] = ((img[buf1 - 1][k] + img[buf1 + 1][k]) +
				(img[buf1][k - 1] + img[buf1][k + 1])) >> 2;
		}
		//third
		buf2 = i + 2;
		for (s = 1; s < limit_j; s += 4)
		{
			buf4_2 = s;
			temp[buf2][buf4_2] = ((img[buf2 - 1][buf4_2] + img[buf2 + 1][buf4_2]) +
				(img[buf2][buf4_2 - 1] + img[buf2][buf4_2 + 1])) >> 2;
			buf5_2 = s + 1;
			temp[buf2][buf5_2] = ((img[buf2 - 1][buf5_2] + img[buf2 + 1][buf5_2]) +
				(img[buf2][buf5_2 - 1] + img[buf2][buf5_2 + 1])) >> 2;
			buf6_2 = s + 2;
			temp[buf2][buf6_2] = ((img[buf2 - 1][buf6_2] + img[buf2 + 1][buf6_2]) +
				(img[buf2][buf6_2 - 1] + img[buf2][buf6_2 + 1])) >> 2;
			buf7_2 = s + 3;
			temp[buf2][buf7_2] = ((img[buf2 - 1][buf7_2] + img[buf2 + 1][buf7_2]) +
				(img[buf2][buf7_2 - 1] + img[buf2][buf7_2 + 1])) >> 2;
		}
		for (; s < HEIGHT - 1; s++)
		{
			temp[buf2][s] = ((img[buf2 - 1][s] + img[buf2 + 1][s]) +
				(img[buf2][s - 1] + img[buf2][s + 1])) >> 2;
		}
		//forth
		buf3 = i + 3;
		for (t = 1; t < limit_j; t += 4)
		{
			buf4_3 = t;
			temp[buf3][buf4_3] = ((img[buf3 - 1][buf4_3] + img[buf3 + 1][buf4_3]) +
				(img[buf3][buf4_3 - 1] + img[buf3][buf4_3 + 1])) >> 2;
			buf5_3 = t + 1;
			temp[buf3][buf5_3] = ((img[buf3 - 1][buf5_3] + img[buf3 + 1][buf5_3]) +
				(img[buf3][buf5_3 - 1] + img[buf3][buf5_3 + 1])) >> 2;
			buf6_3 = t + 2;
			temp[buf3][buf6_3] = ((img[buf3 - 1][buf6_3] + img[buf3 + 1][buf6_3]) +
				(img[buf3][buf6_3 - 1] + img[buf3][buf6_3 + 1])) >> 2;
			buf7_3 = t + 3;
			temp[buf3][buf7_3] = ((img[buf3 - 1][buf7_3] + img[buf3 + 1][buf7_3]) +
				(img[buf3][buf7_3 - 1] + img[buf3][buf7_3 + 1])) >> 2;
		}
		for (; t < HEIGHT - 1; t++)
		{
			temp[buf3][t] = ((img[buf3 - 1][t] + img[buf3 + 1][t]) +
				(img[buf3][t - 1] + img[buf3][t + 1])) >> 2;
		}
	}
	//第一层循环末端数据
	for (; i < WIDTH - 1; i++)
	{
		for (j = 1; j < limit_j; j += 4)
		{
			buf4_0 = j;
			temp[i][buf4_0] = ((img[i - 1][buf4_0] + img[i + 1][buf4_0]) +
				(img[i][buf4_0 - 1] + img[i][buf4_0 + 1])) >> 2;
			buf5_0 = j + 1;
			temp[i][buf5_0] = ((img[i - 1][buf5_0] + img[i + 1][buf5_0]) +
				(img[i][buf5_0 - 1] + img[i][buf5_0 + 1])) >> 2;
			buf6_0 = j + 2;
			temp[i][buf6_0] = ((img[i - 1][buf6_0] + img[i + 1][buf6_0]) +
				(img[i][buf6_0 - 1] + img[i][buf6_0 + 1])) >> 2;
			buf7_0 = j + 3;
			temp[i][buf7_0] = ((img[i - 1][buf7_0] + img[i + 1][buf7_0]) +
				(img[i][buf7_0 - 1] + img[i][buf7_0 + 1])) >> 2;
		}
		for (; j < HEIGHT - 1; j++)
		{
			temp[i][j] = ((img[i - 1][j] + img[i + 1][j]) +
				(img[i][j - 1] + img[i][j + 1])) >> 2;
		}
	}
	/*for (int i = 1; i < WIDTH - 1; i++)
	{
		for (int j = 1; j < HEIGHT - 1; j++)
		{
			img[i][j] = temp[i][j];
		}
	}*/
}
//#pragma GCC pop_options

//#pragma GCC push_options
//#pragma GCC optimize("O2")
void smoothing_3()
{//针对处理器的4*4一级循环展开
	int limit_i = WIDTH - 5;
	int limit_j = HEIGHT - 1;
	int buf0; int buf1; int buf2; int buf3;
	int i; int j; int k; int s; int t;
	for (i = 1; i < limit_i; i += 4)
	{
		//fisrt
		buf0 = i;
		for (j = 1; j < limit_j; j += 1)
		{
			temp[buf0][j] = (img[buf0 - 1][j] + img[buf0 + 1][j] +
				img[buf0][j - 1] + img[buf0][j + 1]) >> 2;
		}
		//second
		buf1 = i + 1;
		for (k = 1; k < limit_j; k += 1)
		{
			temp[buf1][k] = (img[buf1 - 1][k] + img[buf1 + 1][k] +
				img[buf1][k - 1] + img[buf1][k + 1]) >> 2;
		}
		//third
		buf2 = i + 2;
		for (s = 1; s < limit_j; s += 1)
		{
			temp[buf2][s] = (img[buf2 - 1][s] + img[buf2 + 1][s] +
				img[buf2][s - 1] + img[buf2][s + 1]) >> 2;
		}
		//forth
		buf3 = i + 3;
		for (t = 1; t < limit_j; t += 1)
		{
			temp[buf3][t] = (img[buf3 - 1][t] + img[buf3 + 1][t] +
				img[buf3][t - 1] + img[buf3][t + 1]) >> 2;
		}
	}
	//第一层循环末端数据
	for (; i < WIDTH - 1; i++)
	{
		for (j = 1; j < limit_j; j += 1)
		{
			temp[i][j] = (img[i - 1][j] + img[i + 1][j] +
				img[i][j - 1] + img[i][j + 1]) >> 2;
		}
	}
	/*for (int i = 1; i < WIDTH - 1; i++)
	{
		for (int j = 1; j < HEIGHT - 1; j++)
		{
			img[i][j] = temp[i][j];
		}
	}*/
}
//#pragma GCC pop_options

//#pragma GCC push_options
//#pragma GCC optimize("O2")
void smoothing_4()
{//针对cache的局部性优化
	int row; int cal;
	int limit_i = WIDTH - 1;
	int limit_j = HEIGHT - 1;
	int i; int j;
	for (row = 1; row < limit_i; row += 60)
	{
		for (cal = 1; cal < limit_j; cal += 60)
		{
			for (i = row; (i < row + 60) && (i < limit_i); i++)
			{
				for (j = cal; (j < cal + 60) && (j < limit_j); j++)
				{
					temp[i][j] = (img[i - 1][j] + img[i + 1][j] +
						img[i][j - 1] + img[i][j + 1]) >> 2;
				}
			}
		}
	}
	/*for (int i = 1; i < WIDTH - 1; i++)
	{
		for (int j = 1; j < HEIGHT - 1; j++)
		{
			img[i][j] = temp[i][j];
		}
	}*/
}
//#pragma GCC pop_options