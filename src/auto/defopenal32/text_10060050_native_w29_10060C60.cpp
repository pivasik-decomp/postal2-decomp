#include "common.h"
#include "ghidra.h"
struct AudioParam10060C60{char pad0[136];unsigned value;char pad1[460];unsigned dirty; int func_10060C60(unsigned,int);};int AudioParam10060C60::func_10060C60(unsigned v,int clamp){if(v&~7u){if(clamp){v&=7;goto valid;}else goto invalid;}valid:if(v!=value){value=v;dirty|=512;}return 0;invalid:return (int)0x80070057u;}
