/* 1 function from 0x10702400 to 0x10702488, found by Ghidra. */
#include "common.h"

void func_10702400();
class FGuid{public:unsigned long a,b,c,d;};
class UClass;
class UObject{public:__declspec(dllimport) static const wchar_t* StaticConfigName();__declspec(dllimport) void StaticConstructor();__declspec(dllimport) static void InternalConstructor(void*);private:__declspec(dllimport) static UClass PrivateStaticClass;friend void func_10702400();public:};
class UNetConnection{public:private:__declspec(dllimport) static UClass PrivateStaticClass;friend void func_10702400();public:};
enum ENativeConstructor{NativeConstructor=0};
class UClass{public:__declspec(dllimport) UClass(ENativeConstructor,unsigned long,unsigned long,UClass*,UClass*,FGuid,const wchar_t*,const wchar_t*,const wchar_t*,unsigned long,void (*)(void*),void (UObject::*)());};
extern UClass D_107309F8;
extern const wchar_t D_1072F064[],D_10722C1A[];
extern "C" void D_10701046(void*);
extern "C" void func_1071EEF0(); extern "C" int func_10718FD3(void(*)());
inline void* operator new(unsigned int,void* p){return p;}
void func_10702400(){UClass* within=&UObject::PrivateStaticClass;UClass* parent=&UNetConnection::PrivateStaticClass;FGuid guid={0,0,0,0};new(&D_107309F8) UClass(NativeConstructor,16148,12,parent,within,guid,D_10722C1A,D_1072F064,UObject::StaticConfigName(),0x4084004,&D_10701046,&UObject::StaticConstructor);func_10718FD3(&func_1071EEF0);}
