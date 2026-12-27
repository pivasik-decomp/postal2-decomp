/* 1 function from 0x10702350 to 0x107023D7, found by Ghidra. */
#include "common.h"

void func_10702350();
class FGuid{public:unsigned long a,b,c,d;};
class UClass;
class UObject{public:__declspec(dllimport) static const wchar_t* StaticConfigName();__declspec(dllimport) void StaticConstructor();__declspec(dllimport) static void InternalConstructor(void*);private:__declspec(dllimport) static UClass PrivateStaticClass;friend void func_10702350();public:void D_107016CC();};
class UNetDriver{public:private:__declspec(dllimport) static UClass PrivateStaticClass;friend void func_10702350();public:};
enum ENativeConstructor{NativeConstructor=0};
class UClass{public:__declspec(dllimport) UClass(ENativeConstructor,unsigned long,unsigned long,UClass*,UClass*,FGuid,const wchar_t*,const wchar_t*,const wchar_t*,unsigned long,void (*)(void*),void (UObject::*)());};
extern UClass D_10730F00;
extern const wchar_t D_1072F064[],D_107234A6[];
extern "C" void D_10701280(void*);
extern "C" void func_1071EEE0(); extern "C" int func_10718FD3(void(*)());
inline void* operator new(unsigned int,void* p){return p;}
void func_10702350(){UClass* within=&UObject::PrivateStaticClass;UClass* parent=&UNetDriver::PrivateStaticClass;FGuid guid={0,0,0,0};new(&D_10730F00) UClass(NativeConstructor,192,12,parent,within,guid,D_107234A6,D_1072F064,UObject::StaticConfigName(),0x4084004,&D_10701280,&UObject::D_107016CC);func_10718FD3(&func_1071EEE0);}
