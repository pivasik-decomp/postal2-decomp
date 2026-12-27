/* 1 function from 0x10021000 to 0x10021084, found by Ghidra. */
#include "common.h"

void func_10021000();
class FGuid{public:unsigned long a,b,c,d;};
class UClass;
class UObject{public:__declspec(dllimport) static const wchar_t* StaticConfigName();__declspec(dllimport) void StaticConstructor();__declspec(dllimport) static void InternalConstructor(void*);private:__declspec(dllimport) static UClass PrivateStaticClass;friend void func_10021000();public:};
enum ENativeConstructor{NativeConstructor=0};
class UClass{public:__declspec(dllimport) UClass(ENativeConstructor,unsigned long,unsigned long,UClass*,UClass*,FGuid,const wchar_t*,const wchar_t*,const wchar_t*,unsigned long,void (*)(void*),void (UObject::*)());};
extern UClass D_10041488,D_10041990;
extern const wchar_t D_1004002C[],D_1003591E[];
extern "C" void func_100226C0(void*);
extern "C" void func_10034270(); extern "C" int func_1002791E(void(*)());
inline void* operator new(unsigned int,void* p){return p;}
void func_10021000(){UClass* within=&UObject::PrivateStaticClass;UClass* parent=&D_10041990;FGuid guid={0,0,0,0};new(&D_10041488) UClass(NativeConstructor,776,0,parent,within,guid,D_1003591E,D_1004002C,UObject::StaticConfigName(),0x4084004,&func_100226C0,&UObject::StaticConstructor);func_1002791E(&func_10034270);}
