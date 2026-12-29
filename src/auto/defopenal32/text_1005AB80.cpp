/* 30 functions from 0x1005AB80 to 0x1005BB80, found by Ghidra. */
#include "common.h"

class Param1005ABE0{public:char pad[204];float value;int func_10060ED0(float*,float,float,int);int func_1005ABE0(float,unsigned int);};int Param1005ABE0::func_1005ABE0(float value,unsigned int clamp){if(func_10060ED0(&value,0.0f,1.0f,clamp&255)<0)return (int)0x80070057u;this->value=value;return 0;}

class Param1005AC80{public:char pad[212];float value;int func_10060ED0(float*,float,float,int);int func_1005AC80(float,unsigned int);};int Param1005AC80::func_1005AC80(float value,unsigned int clamp){if(func_10060ED0(&value,0.0f,1.0f,clamp&255)<0)return (int)0x80070057u;this->value=value;return 0;}

class Param1005AE00{public:char pad[220];float value;int func_10060ED0(float*,float,float,int);int func_1005AE00(float,unsigned int);};int Param1005AE00::func_1005AE00(float value,unsigned int clamp){if(func_10060ED0(&value,1000.0f,20000.0f,clamp&255)<0)return (int)0x80070057u;this->value=value;return 0;}

class Param1005AE40{public:char pad[224];float value;int func_10060ED0(float*,float,float,int);int func_1005AE40(float,unsigned int);};int Param1005AE40::func_1005AE40(float value,unsigned int clamp){if(func_10060ED0(&value,20.0f,1000.0f,clamp&255)<0)return (int)0x80070057u;this->value=value;return 0;}

struct AudioFlags1005B0C0{char pad[0xe8];unsigned flags;int func_1005B0C0(int);};int AudioFlags1005B0C0::func_1005B0C0(int on){if(on)flags|=64;else flags&=~64u;return 0;}

struct AudioFlags1005B0F0{char pad[0xe8];unsigned flags;int func_1005B0F0(int);};int AudioFlags1005B0F0::func_1005B0F0(int on){if(on)flags|=128;else flags&=~128u;return 0;}

struct EffectFlag1005AE80{char a[0xe8];unsigned flags;char b[0x1b4-0xec];unsigned working;char c[0x1d0-0x1b8];unsigned dirty;int func_1005AE80(int);};int EffectFlag1005AE80::func_1005AE80(int v){unsigned f=flags;if(v!=(int)((f>>0)&1)){if(v){working|=1;flags=f|1;}else{flags=f&~1u;working&=~1u;}dirty|=0x2000;}return 0;}

struct EffectFlag1005AEE0{char a[0xe8];unsigned flags;char b[0x1b4-0xec];unsigned working;char c[0x1d0-0x1b8];unsigned dirty;int func_1005AEE0(int);};int EffectFlag1005AEE0::func_1005AEE0(int v){unsigned f=flags;if(v!=(int)((f>>1)&1)){if(v){working|=2;flags=f|2;}else{flags=f&~2u;working&=~2u;}dirty|=0x2000;}return 0;}

struct EffectFlag1005AF40{char a[0xe8];unsigned flags;char b[0x1b4-0xec];unsigned working;char c[0x1d0-0x1b8];unsigned dirty;int func_1005AF40(int);};int EffectFlag1005AF40::func_1005AF40(int v){unsigned f=flags;if(v!=(int)((f>>2)&1)){if(v){working|=4;flags=f|4;}else{flags=f&~4u;working&=~4u;}dirty|=0x2000;}return 0;}

struct EffectFlag1005AFA0{char a[0xe8];unsigned flags;char b[0x1b4-0xec];unsigned working;char c[0x1d0-0x1b8];unsigned dirty;int func_1005AFA0(int);};int EffectFlag1005AFA0::func_1005AFA0(int v){unsigned f=flags;if(v!=(int)((f>>3)&1)){if(v){working|=8;flags=f|8;}else{flags=f&~8u;working&=~8u;}dirty|=0x2000;}return 0;}

struct EffectFlag1005B000{char a[0xe8];unsigned flags;char b[0x1b4-0xec];unsigned working;char c[0x1d0-0x1b8];unsigned dirty;int func_1005B000(int);};int EffectFlag1005B000::func_1005B000(int v){unsigned f=flags;if(v!=(int)((f>>4)&1)){if(v){working|=16;flags=f|16;}else{flags=f&~16u;working&=~16u;}dirty|=0x2000;}return 0;}

struct EffectFlag1005B060{char a[0xe8];unsigned flags;char b[0x1b4-0xec];unsigned working;char c[0x1d0-0x1b8];unsigned dirty;int func_1005B060(int);};int EffectFlag1005B060::func_1005B060(int v){unsigned f=flags;if(v!=(int)((f>>5)&1)){if(v){working|=32;flags=f|32;}else{flags=f&~32u;working&=~32u;}dirty|=0x2000;}return 0;}

struct EffectRamp1005AB80{char a[0x80];unsigned clock;char b[68];float current;char c[756];float working;unsigned stamp;int func_10060ED0(float*,float,float,int);int func_1005AB80(float,int,unsigned int);};int EffectRamp1005AB80::func_1005AB80(float v,int update,unsigned int clamp){if(func_10060ED0(&v,0.075f,0.25f,clamp&255)<0)return (int)0x80070057u;if(update&255){working=v;stamp=clock;}current=v;return 0;}

struct EffectRamp1005AC20{char a[0x80];unsigned clock;char b[76];float current;char c[756];float working;unsigned stamp;int func_10060ED0(float*,float,float,int);int func_1005AC20(float,int,unsigned int);};int EffectRamp1005AC20::func_1005AC20(float v,int update,unsigned int clamp){if(func_10060ED0(&v,0.04f,4.0f,clamp&255)<0)return (int)0x80070057u;if(update&255){working=v;stamp=clock;}current=v;return 0;}

struct AudioMask1005AD30{int func_1005AE80(int);int func_1005AEE0(int);int func_1005AF40(int);int func_1005AFA0(int);int func_1005B000(int);int func_1005B060(int);int func_1005B0C0(int);int func_1005B0F0(int);int func_1005AD30(unsigned,unsigned char);};int AudioMask1005AD30::func_1005AD30(unsigned v,unsigned char clamp){if(v&~255u){if(clamp){v&=255;goto valid;}else goto invalid;}valid:int result;result=func_1005AE80((v>>0)&1);if(result<0)goto done;result=func_1005AEE0((v>>1)&1);if(result<0)goto done;result=func_1005AF40((v>>2)&1);if(result<0)goto done;result=func_1005AFA0((v>>3)&1);if(result<0)goto done;result=func_1005B000((v>>4)&1);if(result<0)goto done;result=func_1005B060((v>>5)&1);if(result<0)goto done;result=func_1005B0C0((v>>6)&1);if(result<0)goto done;result=func_1005B0F0((v>>7)&1);done:return result;invalid:return (int)0x80070057u;}

struct AudioParam1005B550{char pad0[256];int value;char pad1[16];unsigned clock;char pad2[712];float captured;unsigned time; int func_1005B550(int,int,int);};int AudioParam1005B550::func_1005B550(int v,int update,int clamp){if(v<-10000){if(clamp){v=-10000;goto commit;}else goto invalid;}else{if(v>1000){if(clamp){v=1000;goto commit;}else goto invalid;}}commit:if(update){captured=(float)v;time=clock;}if(v!=value)value=v;return 0;invalid:return (int)0x80070057u;}

struct ParamBlock1005B120{int p00;float p04;float p08;float p0c;float p10;int p14;float p18;int p1c;float p20;int p24;float p28;float p2c;float p30;int p34;};struct AudioDispatch1005B120{unsigned dirty;int func_1005B780(int,int);int func_1005BBE0(int,int);int func_1005B980(float,int);int func_1005B250(int,int);int func_1005B4D0(float,int);int func_1005B310(float,int,int);int func_1005B3D0(float,int);int func_1005B430(float,int,int);int func_1005B550(int,int,int);int func_1005B5C0(float,int,int);int func_1005B630(int,int,int,int);int func_1005B710(float,int,int);int func_1005BB30(float,int);int func_1005BB80(float,int);int func_1005B120(const ParamBlock1005B120*);};int AudioDispatch1005B120::func_1005B120(const ParamBlock1005B120* p){int result;result=func_1005B780(p->p24,0);if(result<0)goto done;result=func_1005BBE0(0,0);if(result<0)goto done;result=func_1005B980(p->p28,0);if(result<0)goto done;result=func_1005B250(p->p00,0);if(result<0)goto done;result=func_1005B4D0(p->p10,0);if(result<0)goto done;result=func_1005B310(p->p04,1,0);if(result<0)goto done;result=func_1005B3D0(p->p08,0);if(result<0)goto done;result=func_1005B430(p->p0c,1,0);if(result<0)goto done;result=func_1005B550(p->p14,1,0);if(result<0)goto done;result=func_1005B5C0(p->p18,1,0);if(result<0)goto done;result=func_1005B630(p->p1c,1,1,0);if(result<0)goto done;result=func_1005B710(p->p20,1,0);if(result<0)goto done;result=func_1005BB30(p->p2c,0);if(result<0)goto done;result=func_1005BB80(p->p30,0);if(result<0)goto done;result=func_1005BBE0(p->p34,0);done:return result;}

extern float func_1005B2E0(float);struct AudioValue28{char pad[0xec];int volume;char b[0x1bc-0xf0];float coeff;char c[8];unsigned dirty;int func_1005B250(int,int);};int AudioValue28::func_1005B250(int v,int clamp){if(v<-10000){if(clamp){v=-10000;goto valid;}else goto invalid;}else{if(v>0){if(clamp){v=0;goto valid;}else goto invalid;}}valid:if(v!=volume){float result=func_1005B2E0((float)(v-volume))*coeff;unsigned d=dirty|0x1000;volume=v;dirty=d;coeff=result;}return 0;invalid:return (int)0x80070057u;}

extern float D_1006D1E4;
__declspec(naked) void func_1005B2E0(void) {
    __asm {
        fld dword ptr [esp+4]
        fmul dword ptr [D_1006D1E4]
        fldl2e
        fmulp st(1), st
        fld st(0)
        frndint
        fxch st(1)
        fsub st, st(1)
        f2xm1
        fld1
        faddp st(1), st
        fscale
        fstp st(1)
        ret
    }
}
