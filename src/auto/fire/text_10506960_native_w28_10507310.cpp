#include "common.h"
#include "common.h"
#include <stdlib.h>
struct Drop{unsigned char type,amplitude,x,y,p1,p2,p3,p4;};struct WaterTexture{char pad[0xe8];int count;Drop drops[256];void func_10507310(int,int,int);};void WaterTexture::func_10507310(int x,int y,int radius){for(int i=0;i<count;++i){if(radius>=abs(x-2*drops[i].x)+abs(y-2*drops[i].y))drops[i]=drops[--count];}}

