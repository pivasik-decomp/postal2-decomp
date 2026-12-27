/* 1 function from 0x100212B0 to 0x10021338, found by Ghidra. */
#include "common.h"

void func_100212B0();
class FGuid{public:unsigned long a,b,c,d;};
class UClass;
class UObject{public:__declspec(dllimport) static const wchar_t* StaticConfigName();__declspec(dllimport) void StaticConstructor();__declspec(dllimport) static void InternalConstructor(void*);private:__declspec(dllimport) static UClass PrivateStaticClass;friend void func_100212B0();public:};
class USpriteEmitter{public:private:__declspec(dllimport) static UClass PrivateStaticClass;friend void func_100212B0();public:};
enum ENativeConstructor{NativeConstructor=0};
class UClass{public:__declspec(dllimport) UClass(ENativeConstructor,unsigned long,unsigned long,UClass*,UClass*,FGuid,const wchar_t*,const wchar_t*,const wchar_t*,unsigned long,void (*)(void*),void (UObject::*)());};
extern UClass D_100423B8;
extern const wchar_t D_1004002C[],D_10035DF6[];
extern "C" void func_10026330(void*);
extern "C" void func_100342A0(); extern "C" int func_1002791E(void(*)());
inline void* operator new(unsigned int,void* p){return p;}
void func_100212B0(){UClass* within=&UObject::PrivateStaticClass;UClass* parent=&USpriteEmitter::PrivateStaticClass;FGuid guid={0,0,0,0};new(&D_100423B8) UClass(NativeConstructor,960,0,parent,within,guid,D_10035DF6,D_1004002C,UObject::StaticConfigName(),0x4084004,&func_10026330,&UObject::StaticConstructor);func_1002791E(&func_100342A0);}
