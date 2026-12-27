/* 1 function from 0x103711B0 to 0x10371235, found by Ghidra. */
#include "common.h"

void func_103711B0();
class FGuid{public:unsigned long a,b,c,d;};
class UClass;
class UObject{public:__declspec(dllimport) static const wchar_t* StaticConfigName();__declspec(dllimport) void StaticConstructor();__declspec(dllimport) static void InternalConstructor(void*);private:__declspec(dllimport) static UClass PrivateStaticClass;friend void func_103711B0();public:};
class UMatSubAction{public:private:__declspec(dllimport) static UClass PrivateStaticClass;friend void func_103711B0();public:};
enum ENativeConstructor{NativeConstructor=0};
class UClass{public:__declspec(dllimport) UClass(ENativeConstructor,unsigned long,unsigned long,UClass*,UClass*,FGuid,const wchar_t*,const wchar_t*,const wchar_t*,unsigned long,void (*)(void*),void (UObject::*)());};
extern UClass D_10389180;
extern const wchar_t D_10387008[],D_1037F4CA[];
extern "C" void func_10371C30(void*);
extern "C" void func_1037E500(); extern "C" int func_10372C48(void(*)());
inline void* operator new(unsigned int,void* p){return p;}
void func_103711B0(){UClass* within=&UObject::PrivateStaticClass;UClass* parent=&UMatSubAction::PrivateStaticClass;FGuid guid={0,0,0,0};new(&D_10389180) UClass(NativeConstructor,100,0,parent,within,guid,D_1037F4CA,D_10387008,UObject::StaticConfigName(),0x4084004,&func_10371C30,&UObject::StaticConstructor);func_10372C48(&func_1037E500);}
