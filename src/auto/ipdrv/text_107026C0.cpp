/* 1 function from 0x107026C0 to 0x10702748, found by Ghidra. */
#include "common.h"

void func_107026C0();
class FGuid{public:unsigned long a,b,c,d;};
class UClass;
class UObject{public:__declspec(dllimport) static const wchar_t* StaticConfigName();__declspec(dllimport) void StaticConstructor();__declspec(dllimport) static void InternalConstructor(void*);private:__declspec(dllimport) static UClass PrivateStaticClass;friend void func_107026C0();public:};
class UCommandlet{public:private:__declspec(dllimport) static UClass PrivateStaticClass;friend void func_107026C0();public:};
enum ENativeConstructor{NativeConstructor=0};
class UClass{public:__declspec(dllimport) UClass(ENativeConstructor,unsigned long,unsigned long,UClass*,UClass*,FGuid,const wchar_t*,const wchar_t*,const wchar_t*,unsigned long,void (*)(void*),void (UObject::*)());};
extern UClass D_10732820;
extern const wchar_t D_1072F064[],D_1072510A[];
extern "C" void D_10701474(void*);
extern "C" void func_1071EF30(); extern "C" int func_10718FD3(void(*)());
inline void* operator new(unsigned int,void* p){return p;}
void func_107026C0(){UClass* within=&UObject::PrivateStaticClass;UClass* parent=&UCommandlet::PrivateStaticClass;FGuid guid={0,0,0,0};new(&D_10732820) UClass(NativeConstructor,1468,8,parent,within,guid,D_1072510A,D_1072F064,UObject::StaticConfigName(),0x4084004,&D_10701474,&UObject::StaticConstructor);func_10718FD3(&func_1071EF30);}
