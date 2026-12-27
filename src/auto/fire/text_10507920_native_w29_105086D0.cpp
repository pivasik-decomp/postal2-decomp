#include "common.h"
#include "common.h"
extern int D_10516A7C,D_105141F4,D_105141F8;extern float D_1050F414,D_1050F460;extern double D_1050F450,D_1050F448;extern unsigned char D_10514400[],D_10514500[],D_10514600[],D_10514200[];__declspec(dllimport) double appSin(double);__declspec(dllimport) int appRound(float);__declspec(dllimport) int appRand();void func_105086D0(){if(D_10516A7C==0){for(int i=0;i<256;++i){D_10514400[i]=(unsigned char)appRound((float)(appSin((double)((float)i*D_1050F414*D_1050F460))*D_1050F450+D_1050F448));}for(int i=0;i<256;++i){unsigned char n=D_10514400[i];int v=n+32;D_10514600[i]=v<0?0:v<255?v:255;D_10514500[i]=n-128;}for(int i=0;i<512;++i)D_10514200[i]=(unsigned char)appRand();D_105141F8=D_105141F4=0;D_10516A7C=1;}}

