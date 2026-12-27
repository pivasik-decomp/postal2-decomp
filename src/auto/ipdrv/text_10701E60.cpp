/* 1 function from 0x10701E60 to 0x10701EE7, found by Ghidra. */
#include "common.h"

void func_10701E60();
class FGuid{public:unsigned long a,b,c,d;};
class UClass;
class UObject{public:__declspec(dllimport) static const wchar_t* StaticConfigName();__declspec(dllimport) void StaticConstructor();__declspec(dllimport) static void InternalConstructor(void*);private:__declspec(dllimport) static UClass PrivateStaticClass;friend void func_10701E60();public:void D_10701609();};
class UDownload{public:private:__declspec(dllimport) static UClass PrivateStaticClass;friend void func_10701E60();public:};
enum ENativeConstructor{NativeConstructor=0};
class UClass{public:__declspec(dllimport) UClass(ENativeConstructor,unsigned long,unsigned long,UClass*,UClass*,FGuid,const wchar_t*,const wchar_t*,const wchar_t*,unsigned long,void (*)(void*),void (UObject::*)());};
extern UClass D_1072F790;
extern const wchar_t D_1072F064[],D_10721902[];
extern "C" void D_10701131(void*);
extern "C" void func_1071EEB0(); extern "C" int func_10718FD3(void(*)());
inline void* operator new(unsigned int,void* p){return p;}
void func_10701E60(){UClass* within=&UObject::PrivateStaticClass;UClass* parent=&UDownload::PrivateStaticClass;FGuid guid={0,0,0,0};new(&D_1072F790) UClass(NativeConstructor,1268,12,parent,within,guid,D_10721902,D_1072F064,UObject::StaticConfigName(),0x4084004,&D_10701131,&UObject::D_10701609);func_10718FD3(&func_1071EEB0);}
