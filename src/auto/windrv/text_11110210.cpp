/* 1 function from 0x11110210 to 0x1111028B, found by Ghidra. */
#include "common.h"

class FGuid{public:unsigned long a,b,c,d;__declspec(dllimport) FGuid(unsigned long,unsigned long,unsigned long,unsigned long);};
class UClass;
class UObject{public:__declspec(dllimport) static const wchar_t* StaticConfigName();__declspec(dllimport) void StaticConstructor();__declspec(dllimport) static void InternalConstructor(void*);__declspec(dllimport) static UClass* StaticClass();void D_111010AA();};
class UClient{public:__declspec(dllimport) static UClass* StaticClass();};
enum ENativeConstructor{NativeConstructor=0};
class UClass{public:__declspec(dllimport) UClass(ENativeConstructor,unsigned long,unsigned long,UClass*,UClass*,FGuid,const wchar_t*,const wchar_t*,const wchar_t*,unsigned long,void (*)(void*),void (UObject::*)());};
extern UClass D_1115B498;
extern const wchar_t D_1115B004[],D_11121BBA[];
extern "C" void D_11101046(void*);
extern "C" void func_1111F350(); extern "C" int func_1111B8F7(void(*)());
inline void* operator new(unsigned int,void* p){return p;}
void func_11110210(){new(&D_1115B498) UClass(NativeConstructor,216,12,UClient::StaticClass(),UObject::StaticClass(),FGuid(0,0,0,0),D_11121BBA,D_1115B004,UObject::StaticConfigName(),0x4084004,&D_11101046,&UObject::D_111010AA);func_1111B8F7(&func_1111F350);}
