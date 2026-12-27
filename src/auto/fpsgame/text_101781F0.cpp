/* 1 function from 0x101781F0 to 0x10178247, found by Ghidra. */
#include "common.h"


class UClass;
class UProperty{private:__declspec(dllimport) static UClass PrivateStaticClass;public:static __forceinline UClass* StaticClass(){return &PrivateStaticClass;}};
class UClass{public:
virtual void Slot0();
virtual void Slot1();
virtual void Slot2();
virtual void Slot3();
virtual void Slot4();
virtual void Slot5();
virtual void Slot6();
virtual void Slot7();
virtual void Slot8();
virtual void Slot9();
virtual void Slot10();
virtual void Slot11();
virtual void Slot12();
virtual void Slot13();
virtual void Slot14();
virtual void Slot15();
virtual void Slot16();
virtual void Slot17();
virtual void Slot18();
virtual void Slot19();
virtual void Slot20();
virtual void Slot21();
virtual void Slot22();
virtual void Slot23();
virtual void Slot24();
virtual void Slot25();
virtual void Slot26();
virtual void Slot27();
virtual void Slot28();
virtual void Slot29();
virtual void Slot30();

 virtual UClass* NextClass();char pad[0x28-4];UClass* super;char pad2[0x3c-0x2c];void* child;};
struct DotFieldW27{char pad[0x24];UClass* cls;unsigned field28;DotFieldW27* next;__forceinline int IsA(UClass* expected){for(UClass* c=cls;c;c=c->super)if(c==expected)return 1;return expected==0;}};
struct DotPropertyIteratorW27{UClass* outer;DotFieldW27* child;void func_101781F0();};
void DotPropertyIteratorW27::func_101781F0(){if(outer){while(true){while(child){if(child->IsA(UProperty::StaticClass()))return;child=child->next;}outer=outer->NextClass();if(!outer)break;child=(DotFieldW27*)outer->child;}}}
