/* 1 function from 0x10371000 to 0x10371084, found by Ghidra. */
#include "common.h"

void func_10371000();
class FGuid{public:unsigned long a,b,c,d;};
class UClass;
class UObject{public:__declspec(dllimport) static const wchar_t* StaticConfigName();__declspec(dllimport) void StaticConstructor();__declspec(dllimport) static void InternalConstructor(void*);private:__declspec(dllimport) static UClass PrivateStaticClass;friend void func_10371000();public:void func_103724B0();};
class UCameraEffect{public:private:__declspec(dllimport) static UClass PrivateStaticClass;friend void func_10371000();public:};
enum ENativeConstructor{NativeConstructor=0};
class UClass{public:__declspec(dllimport) UClass(ENativeConstructor,unsigned long,unsigned long,UClass*,UClass*,FGuid,const wchar_t*,const wchar_t*,const wchar_t*,unsigned long,void (*)(void*),void (UObject::*)());};
extern UClass D_10388260;
extern const wchar_t D_10387008[],D_1037F466[];
extern "C" void func_10371B90(void*);
extern "C" void func_1037E4D0(); extern "C" int func_10372C48(void(*)());
inline void* operator new(unsigned int,void* p){return p;}
void func_10371000(){UClass* within=&UObject::PrivateStaticClass;UClass* parent=&UCameraEffect::PrivateStaticClass;FGuid guid={0,0,0,0};new(&D_10388260) UClass(NativeConstructor,96,0,parent,within,guid,D_1037F466,D_10387008,UObject::StaticConfigName(),0x4084004,&func_10371B90,&UObject::func_103724B0);func_10372C48(&func_1037E4D0);}
