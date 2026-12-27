/* 1 function from 0x100211A0 to 0x10021228, found by Ghidra. */
#include "common.h"

void func_100211A0();
class FGuid{public:unsigned long a,b,c,d;};
class UClass;
class UObject{public:__declspec(dllimport) static const wchar_t* StaticConfigName();__declspec(dllimport) void StaticConstructor();__declspec(dllimport) static void InternalConstructor(void*);private:__declspec(dllimport) static UClass PrivateStaticClass;friend void func_100211A0();public:};
class UParticleEmitter{public:private:__declspec(dllimport) static UClass PrivateStaticClass;friend void func_100211A0();public:};
enum ENativeConstructor{NativeConstructor=0};
class UClass{public:__declspec(dllimport) UClass(ENativeConstructor,unsigned long,unsigned long,UClass*,UClass*,FGuid,const wchar_t*,const wchar_t*,const wchar_t*,unsigned long,void (*)(void*),void (UObject::*)());};
extern UClass D_10041EA8;
extern const wchar_t D_1004002C[],D_10035CAA[];
extern "C" void func_10023C20(void*);
extern "C" void func_10034290(); extern "C" int func_1002791E(void(*)());
inline void* operator new(unsigned int,void* p){return p;}
void func_100211A0(){UClass* within=&UObject::PrivateStaticClass;UClass* parent=&UParticleEmitter::PrivateStaticClass;FGuid guid={0,0,0,0};new(&D_10041EA8) UClass(NativeConstructor,952,0,parent,within,guid,D_10035CAA,D_1004002C,UObject::StaticConfigName(),0x4084004,&func_10023C20,&UObject::StaticConstructor);func_1002791E(&func_10034290);}
