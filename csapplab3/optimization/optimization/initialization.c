#include "img.h"

void init()
{
	for (int i = 0; i < WIDTH; i++)
	{
		for (int j = 0; j < HEIGHT; j++)
		{
			img[i][j] = HEIGHT * i + j;
		}
	}
}