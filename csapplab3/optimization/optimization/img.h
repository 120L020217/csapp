#pragma once

#ifndef _IMG_H
#define _IMG_H

#include <stdio.h>
#define WIDTH 9600
#define HEIGHT 5400

extern long img[WIDTH][HEIGHT];

extern void init();
extern void smoothing_org();
extern void smoothing_1();
extern void smoothing_2();
extern void smoothing_3();
extern void smoothing_4();

#endif