/* 18 functions from 0x10059BC0 to 0x1005AB80, found by Ghidra. */
#include "common.h"

class Param1005A280{public:char pad[156];float value;int func_10060ED0(float*,float,float,int);int func_1005A280(float,unsigned int);};int Param1005A280::func_1005A280(float value,unsigned int clamp){if(func_10060ED0(&value,0.1f,2.0f,clamp&255)<0)return (int)0x80070057u;this->value=value;return 0;}

struct Vec1005A3D0{float x,y,z;};extern int func_1006642D(double);struct AudioVector1005A3D0{char pad[168];Vec1005A3D0 v;int func_1005A3D0(Vec1005A3D0,int);};int AudioVector1005A3D0::func_1005A3D0(Vec1005A3D0 in,int flags){if(func_1006642D(in.x))goto bad;if(func_1006642D(in.y))goto bad;if(func_1006642D(in.z)){bad:return (int)0x80070057u;}v=in;return 0;}

struct Vec1005A550{float x,y,z;};extern int func_1006642D(double);struct AudioVector1005A550{char pad[188];Vec1005A550 v;int func_1005A550(Vec1005A550,int);};int AudioVector1005A550::func_1005A550(Vec1005A550 in,int flags){if(func_1006642D(in.x))goto bad;if(func_1006642D(in.y))goto bad;if(func_1006642D(in.z)){bad:return (int)0x80070057u;}v=in;return 0;}

struct AudioParam1005A000{char pad0[136];int value;char pad1[244];int work;char pad2[76];unsigned dirty; int func_1005A000(int,unsigned char);};int AudioParam1005A000::func_1005A000(int v,unsigned char clamp){if(v<-10000){if(clamp){v=-10000;goto commit;}else goto invalid;}else{if(v>0){if(clamp){v=0;goto commit;}else goto invalid;}}commit:if(value!=v){work=v;value=v;dirty|=1;}return 0;invalid:return (int)0x80070057u;}

struct AudioParam1005A060{char pad0[140];int value;char pad1[244];int work;char pad2[72];unsigned dirty; int func_1005A060(int,unsigned char);};int AudioParam1005A060::func_1005A060(int v,unsigned char clamp){if(v<-10000){if(clamp){v=-10000;goto commit;}else goto invalid;}else{if(v>0){if(clamp){v=0;goto commit;}else goto invalid;}}commit:if(value!=v){work=v;value=v;dirty|=2;}return 0;invalid:return (int)0x80070057u;}

struct AudioParam1005A0C0{char pad0[144];int value; int func_1005A0C0(int,unsigned char);};int AudioParam1005A0C0::func_1005A0C0(int v,unsigned char clamp){if(v<-10000){if(clamp){v=-10000;goto commit;}else goto invalid;}else{if(v>0){if(clamp){v=0;goto commit;}else goto invalid;}}commit:value=v;return 0;invalid:return (int)0x80070057u;}

struct AudioParam1005A2C0{char pad0[128];unsigned clock;char pad1[28];int value;char pad2[240];int work;char pad3[56];unsigned dirty;char pad4[460];float captured;unsigned time; int func_1005A2C0(int,unsigned char,unsigned char);};int AudioParam1005A2C0::func_1005A2C0(int v,unsigned char update,unsigned char clamp){if(v<-10000){if(clamp){v=-10000;goto commit;}else goto invalid;}else{if(v>1000){if(clamp){v=1000;goto commit;}else goto invalid;}}commit:if(update){captured=(float)v;time=clock;}if(value!=v){work=v;value=v;dirty|=32;}return 0;invalid:return (int)0x80070057u;}

struct AudioParam1005A440{char pad0[128];unsigned clock;char pad1[48];int value;char pad2[228];int work;char pad3[48];unsigned dirty;char pad4[476];float captured;unsigned time; int func_1005A440(int,unsigned char,unsigned char);};int AudioParam1005A440::func_1005A440(int v,unsigned char update,unsigned char clamp){if(v<-10000){if(clamp){v=-10000;goto commit;}else goto invalid;}else{if(v>2000){if(clamp){v=2000;goto commit;}else goto invalid;}}commit:if(update){captured=(float)v;time=clock;}if(value!=v){work=v;value=v;dirty|=128;}return 0;invalid:return (int)0x80070057u;}
