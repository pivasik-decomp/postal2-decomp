/* 1 function from 0x11019550 to 0x11019566, found by Ghidra. */
#include "common.h"

struct Child {
virtual void slot0();
virtual void slot1();
virtual void slot2();
virtual void slot3();
virtual void slot4();
virtual void slot5();
virtual void slot6();
virtual void slot7();
virtual void slot8();
virtual void slot9();
virtual void slot10();
virtual void slot11();
virtual void slot12();
virtual void slot13();
virtual void slot14();
virtual void slot15();
virtual void slot16();
virtual void slot17();
virtual void slot18();
virtual void slot19();
virtual void slot20();
virtual void slot21();
virtual void slot22();
virtual void slot23();
virtual void slot24();
virtual int slot25(int);};
struct Parent {char pad[0xc];Child* child;};
int __fastcall func_11019550(Parent* self,void*,int arg){if(self->child)return self->child->slot25(arg);return 0;}
