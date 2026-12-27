/* 1 function from 0x111102B0 to 0x1111032A, found by Ghidra. */
#include "common.h"

class FGuid{public:unsigned long a,b,c,d;__declspec(dllimport) FGuid(unsigned long,unsigned long,unsigned long,unsigned long);};
class UClass;
class UObject{public:__declspec(dllimport) static const wchar_t* StaticConfigName();__declspec(dllimport) void StaticConstructor();__declspec(dllimport) static void InternalConstructor(void*);};
class UViewport{public:__declspec(dllimport) static UClass* StaticClass();};
enum ENativeConstructor{NativeConstructor=0};
class UClass{public:__declspec(dllimport) UClass(ENativeConstructor,unsigned long,unsigned long,UClass*,UClass*,FGuid,const wchar_t*,const wchar_t*,const wchar_t*,unsigned long,void (*)(void*),void (UObject::*)());};
extern UClass D_1115B498,D_1115BAE8;
extern const wchar_t D_1115B004[],D_11122756[];
extern "C" void D_111010EB(void*);
extern "C" void func_1111F360(); extern "C" int func_1111B8F7(void(*)());
inline void* operator new(unsigned int,void* p){return p;}
void func_111102B0(){new(&D_1115BAE8) UClass(NativeConstructor,508,8,UViewport::StaticClass(),&D_1115B498,FGuid(0,0,0,0),D_11122756,D_1115B004,UObject::StaticConfigName(),0x4084004,&D_111010EB,&UObject::StaticConstructor);func_1111B8F7(&func_1111F360);}
