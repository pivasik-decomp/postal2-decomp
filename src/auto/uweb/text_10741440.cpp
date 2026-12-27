/* 1 function from 0x10741440 to 0x107414BD, found by Ghidra. */
#include "common.h"

void func_10741440();
class FGuid{public:unsigned long a,b,c,d;};
class UClass;
class UObject{public:__declspec(dllimport) static const wchar_t* StaticConfigName();__declspec(dllimport) void StaticConstructor();__declspec(dllimport) static void InternalConstructor(void*);private:__declspec(dllimport) static UClass PrivateStaticClass;friend void func_10741440();public:};
enum ENativeConstructor{NativeConstructor=0};
class UClass{public:__declspec(dllimport) UClass(ENativeConstructor,unsigned long,unsigned long,UClass*,UClass*,FGuid,const wchar_t*,const wchar_t*,const wchar_t*,unsigned long,void (*)(void*),void (UObject::*)());};
extern UClass D_10751340;
extern const wchar_t D_10751000[],D_1074DB6E[];
extern "C" void D_1074110E(void*);
extern "C" void func_1074AFA0(); extern "C" int func_107472DD(void(*)());
inline void* operator new(unsigned int,void* p){return p;}
void func_10741440(){UClass* same=&UObject::PrivateStaticClass;FGuid guid={0,0,0,0};new(&D_10751340) UClass(NativeConstructor,92,0,same,same,guid,D_1074DB6E,D_10751000,UObject::StaticConfigName(),0x4084004,&D_1074110E,&UObject::StaticConstructor);func_107472DD(&func_1074AFA0);}
