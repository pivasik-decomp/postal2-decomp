#include "common.h"
#include "common.h"
#include <stdlib.h>
struct Spark{unsigned char type,amplitude,x,y,p1,p2,p3,p4;};struct FireTexture{char pad[0xf4];int count;Spark* sparks;void func_10507390(int,int,int);};void FireTexture::func_10507390(int x,int y,int radius){if(count>0){for(int i=0;i<count;++i){if(radius>=abs(x-sparks[i].x)+abs(y-sparks[i].y))sparks[i]=sparks[--count];}}}

