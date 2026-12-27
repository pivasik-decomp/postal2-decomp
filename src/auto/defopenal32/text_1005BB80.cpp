/* 14 functions from 0x1005BB80 to 0x1005C750, found by Ghidra. */
#include "common.h"

struct AudioState{char pad[0x120];unsigned flags;char pad1[0x1c8-0x124];unsigned dirty;int func_1005BEB0(int);};int AudioState::func_1005BEB0(int v){unsigned f=flags;if(v!=(int)((f>>5)&1)){if(v)f|=32;else f&=~32u;flags=f;dirty|=0x5000;}return 0;}

struct AudioLinkFlag1005BC80{char a[248];float value;char b[36];unsigned flags;char c[0xa4];unsigned dirty;int func_1005B430(float,int,int);int func_1005BC80(int);};int AudioLinkFlag1005BC80::func_1005BC80(int v){int result=0;unsigned f=flags;if(v!=(int)((f>>0)&1)){if(v){flags=f|1;result=func_1005B430(value,1,0);}else flags=f&~1u;dirty|=0x1000;}return result;}

struct AudioLinkFlag1005BD60{char a[260];float value;char b[24];unsigned flags;char c[0xa4];unsigned dirty;int func_1005B5C0(float,int,int);int func_1005BD60(int);};int AudioLinkFlag1005BD60::func_1005BD60(int v){int result=0;unsigned f=flags;if(v!=(int)((f>>2)&1)){if(v){flags=f|4;result=func_1005B5C0(value,1,0);}else flags=f&~4u;dirty|=0x1000;}return result;}

struct AudioLinkFlag1005BDD0{char a[264];float value;char b[20];unsigned flags;char c[0xa4];unsigned dirty;int func_1005B630(float,int,int,int);int func_1005BDD0(int);};int AudioLinkFlag1005BDD0::func_1005BDD0(int v){int result=0;unsigned f=flags;if(v!=(int)((f>>3)&1)){if(v){flags=f|8;result=func_1005B630(value,1,1,0);}else flags=f&~8u;dirty|=0x1000;}return result;}

struct AudioLinkFlag1005BE40{char a[268];float value;char b[16];unsigned flags;char c[0xa4];unsigned dirty;int func_1005B710(float,int,int);int func_1005BE40(int);};int AudioLinkFlag1005BE40::func_1005BE40(int v){int result=0;unsigned f=flags;if(v!=(int)((f>>4)&1)){if(v){flags=f|16;result=func_1005B710(value,1,0);}else flags=f&~16u;dirty|=0x1000;}return result;}

struct AudioMask1005BBE0{int func_1005BC80(int);int func_1005BCF0(int);int func_1005BD60(int);int func_1005BDD0(int);int func_1005BE40(int);int func_1005BEB0(int);int func_1005BBE0(unsigned,int);};int AudioMask1005BBE0::func_1005BBE0(unsigned v,int clamp){if(v&~63u){if(clamp){v&=63;goto valid;}else goto invalid;}valid:int result;result=func_1005BC80((v>>0)&1);if(result<0)goto done;result=func_1005BCF0((v>>1)&1);if(result<0)goto done;result=func_1005BD60((v>>2)&1);if(result<0)goto done;result=func_1005BDD0((v>>3)&1);if(result<0)goto done;result=func_1005BE40((v>>4)&1);if(result<0)goto done;result=func_1005BEB0((v>>5)&1);done:return result;invalid:return (int)0x80070057u;}
