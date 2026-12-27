#include "common.h"
#include "ghidra.h"
struct AudioParam10060810{char pad0[88];int value;char pad1[508];unsigned dirty;char pad2[12];int clamped; int func_10060810(int,int);};int AudioParam10060810::func_10060810(int v,int clamp){if(v<-10000){if(clamp){v=-10000;goto commit;}else goto invalid;}else{if(v>1000){if(clamp){v=1000;goto commit;}else goto invalid;}}commit:clamped=v;if(v<=-8000)v=-8000;if(v!=value){value=v;dirty|=0x200;}return 0;invalid:return (int)0x80070057u;}
