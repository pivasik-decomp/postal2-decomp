/* 1 function from 0x10701F10 to 0x10701F98, found by Ghidra. */
#include "common.h"

void func_10701F10();
class FGuid{public:unsigned long a,b,c,d;};
class UClass;
class UObject{public:__declspec(dllimport) static const wchar_t* StaticConfigName();__declspec(dllimport) void StaticConstructor();__declspec(dllimport) static void InternalConstructor(void*);private:__declspec(dllimport) static UClass PrivateStaticClass;friend void func_10701F10();public:};
class AInternetInfo{public:private:__declspec(dllimport) static UClass PrivateStaticClass;friend void func_10701F10();public:};
enum ENativeConstructor{NativeConstructor=0};
class UClass{public:__declspec(dllimport) UClass(ENativeConstructor,unsigned long,unsigned long,UClass*,UClass*,FGuid,const wchar_t*,const wchar_t*,const wchar_t*,unsigned long,void (*)(void*),void (UObject::*)());};
extern UClass D_1072FD98;
extern const wchar_t D_1072F064[],D_107219EE[];
extern "C" void D_107014CE(void*);
extern "C" void func_1071EEC0(); extern "C" int func_10718FD3(void(*)());
inline void* operator new(unsigned int,void* p){return p;}
void func_10701F10(){UClass* within=&UObject::PrivateStaticClass;UClass* parent=&AInternetInfo::PrivateStaticClass;FGuid guid={0,0,0,0};new(&D_1072FD98) UClass(NativeConstructor,644,8,parent,within,guid,D_107219EE,D_1072F064,UObject::StaticConfigName(),0x4084004,&D_107014CE,&UObject::StaticConstructor);func_10718FD3(&func_1071EEC0);}
