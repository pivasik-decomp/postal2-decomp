#include "common.h"
#include "ghidra.h"
struct AudioParam10060930{char pad0[100];int value;char pad1[496];unsigned dirty; int func_10060930(int,int);};int AudioParam10060930::func_10060930(int v,int clamp){if(v<-10000){if(clamp){v=-10000;goto commit;}else goto invalid;}else{if(v>0){if(clamp){v=0;goto commit;}else goto invalid;}}commit:if(v!=value){value=v;dirty|=512;}return 0;invalid:return (int)0x80070057u;}
