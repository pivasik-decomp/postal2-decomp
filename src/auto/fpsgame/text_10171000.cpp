/* 1 function from 0x10171000 to 0x10171088, found by Ghidra. */
#include "common.h"

void func_10171000();
class FGuid{public:unsigned long a,b,c,d;};
class UClass;
class UObject{public:__declspec(dllimport) static const wchar_t* StaticConfigName();__declspec(dllimport) void StaticConstructor();__declspec(dllimport) static void InternalConstructor(void*);private:__declspec(dllimport) static UClass PrivateStaticClass;friend void func_10171000();public:};
class UCommandlet{public:private:__declspec(dllimport) static UClass PrivateStaticClass;friend void func_10171000();public:};
enum ENativeConstructor{NativeConstructor=0};
class UClass{public:__declspec(dllimport) UClass(ENativeConstructor,unsigned long,unsigned long,UClass*,UClass*,FGuid,const wchar_t*,const wchar_t*,const wchar_t*,unsigned long,void (*)(void*),void (UObject::*)());};
extern UClass D_1019B4A0;
extern const wchar_t D_1019A010[],D_1018C20A[];
extern "C" void func_10175600(void*);
extern "C" void func_101894C0(); extern "C" int func_1017CD66(void(*)());
inline void* operator new(unsigned int,void* p){return p;}
void func_10171000(){UClass* within=&UObject::PrivateStaticClass;UClass* parent=&UCommandlet::PrivateStaticClass;FGuid guid={0,0,0,0};new(&D_1019B4A0) UClass(NativeConstructor,476,8,parent,within,guid,D_1018C20A,D_1019A010,UObject::StaticConfigName(),0x4084004,&func_10175600,&UObject::StaticConstructor);func_1017CD66(&func_101894C0);}
