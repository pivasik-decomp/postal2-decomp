/* 1 function from 0x10173B00 to 0x10173C55, found by Ghidra. */
#include "common.h"

class AGameInfo{public:char base[0x3c4];__declspec(dllimport) AGameInfo& operator=(const AGameInfo&);};
class FString{public:char body[12];__declspec(dllimport) FString& operator=(const FString&);};struct FStringNoInit{char body[12];__declspec(dllimport) FStringNoInit& operator=(const FStringNoInit&);};
struct DotArray4W27{char body[12];void* func_10173970(const void*);};struct DotArray8W27{char body[12];void* func_101739E0(const void*);};
struct DotRecordW27{unsigned x,y;FString name;unsigned z0,z1,z2,z3,z4;};
struct DotGameProfileW27:AGameInfo{unsigned a,b,c;unsigned flag0:1,flag1:1;unsigned:30;DotArray4W27 list4;DotArray8W27 list8;unsigned d,e;DotRecordW27 records[9];FStringNoInit text;unsigned f,g,h,i;DotGameProfileW27& func_10173B00(const DotGameProfileW27&);};
DotGameProfileW27& DotGameProfileW27::func_10173B00(const DotGameProfileW27&o){AGameInfo::operator=(o);a=o.a;b=o.b;c=o.c;flag0=o.flag0;flag1=o.flag1;list4.func_10173970(&o.list4);list8.func_101739E0(&o.list8);d=o.d;e=o.e;for(int k=0;k<9;++k)records[k]=o.records[k];text=o.text;f=o.f;g=o.g;h=o.h;i=o.i;return *this;}
