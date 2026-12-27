#include "common.h"
#include "ghidra.h"
struct AudioParam10060180{unsigned dirty;char pad1[20];int value; int func_10060180(int,unsigned char);};int AudioParam10060180::func_10060180(int v,unsigned char clamp){if(v<-10000){if(clamp){v=-10000;goto commit;}else goto invalid;}else{if(v>1000){if(clamp){v=1000;goto commit;}else goto invalid;}}commit:if(value!=v){value=v;dirty|=131072;}return 0;invalid:return (int)0x80070057u;}
