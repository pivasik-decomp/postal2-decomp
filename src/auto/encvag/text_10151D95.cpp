/* 30 functions from 0x10151D95 to 0x10152D7F, found by Ghidra. */
#include "common.h"
struct C_101529A4 {
    char pad0[0x98];
    int unk98;
    int func_101529A4(void);
};


int C_101529A4::func_101529A4(void) {
    return unk98;
}

#pragma optimize("s", on)
extern "C" int (__stdcall *_imp__PostMessageA)(void*,unsigned int,unsigned int,long);
int __fastcall func_10152989(unsigned char* self,void*,void* target,long value) {
    _imp__PostMessageA(target,0x3e1,*reinterpret_cast<unsigned int*>(self+0x1c),value);
    return 0;
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct V9_52695 {
virtual void unused0();
virtual void unused1();
virtual void unused2();
virtual void unused3();
virtual void unused4();
virtual void unused5();
virtual void unused6();
virtual void unused7();
virtual void unused8();
virtual void unused9();
virtual void unused10();
virtual void unused11();
virtual void unused12();
virtual void unused13();
virtual void unused14();
virtual void unused15();
virtual void unused16();
virtual void unused17();
virtual void unused18();
virtual void unused19();
virtual void unused20();
virtual void unused21();
virtual void unused22();
virtual void unused23();
virtual void unused24();
virtual void unused25();
virtual void unused26();
virtual void unused27();
virtual void unused28();
virtual void unused29();
virtual void unused30();
virtual void unused31();
virtual void unused32();
virtual void unused33();
virtual void unused34();
virtual void unused35();
virtual void unused36();
virtual void unused37();
virtual void unused38();
virtual void unused39();
virtual void unused40();
virtual void unused41();
virtual int dispatch(int,int,int);
};
struct L9Active {int func_1014CFC3();};
int __fastcall func_10152695(int* self,void*,int activate){int a=(self[9]&0x20)?1:activate;if(!reinterpret_cast<L9Active*>(self)->func_1014CFC3())a=0;return reinterpret_cast<V9_52695*>(self)->dispatch(0x86,a,0);}
#pragma optimize("", on)

#pragma optimize("s", on)
struct V10_529AB {
virtual void unused0();
virtual void unused1();
virtual void unused2();
virtual void unused3();
virtual void unused4();
virtual void unused5();
virtual void unused6();
virtual void unused7();
virtual void unused8();
virtual void unused9();
virtual void unused10();
virtual void unused11();
virtual void unused12();
virtual void unused13();
virtual void unused14();
virtual void unused15();
virtual void unused16();
virtual void unused17();
virtual void unused18();
virtual void unused19();
virtual void unused20();
virtual void unused21();
virtual void unused22();
virtual void unused23();
virtual void unused24();
virtual void unused25();
virtual void unused26();
virtual void unused27();
virtual void unused28();
virtual void unused29();
virtual void unused30();
virtual void unused31();
virtual void unused32();
virtual void unused33();
virtual void unused34();
virtual void unused35();
virtual void unused36();
virtual void unused37();
virtual void unused38();
virtual void unused39();
virtual void unused40();
virtual void unused41();
virtual void unused42();
virtual void unused43();
virtual void unused44();
virtual void unused45();
virtual void unused46();
virtual void unused47();
virtual void unused48();
virtual void unused49();
virtual void unused50();
virtual void unused51();
virtual void unused52();
virtual void unused53();
virtual void unused54();
virtual void unused55();
virtual void unused56();
virtual void unused57();
virtual void unused58();
virtual void notify(int,void*,void*);
};
void __fastcall func_101529AB(void** self,void*,void* now,int activate){void* old=self[38];if(now==old)return;self[38]=0;if(old){reinterpret_cast<V10_529AB*>(old)->notify(0,now,old);}if(self[38])return;self[38]=now;if(now && activate)reinterpret_cast<V10_529AB*>(now)->notify(1,now,old);}
#pragma optimize("", on)

#pragma optimize("s", on)
struct V11_52487 {
virtual void unused0();
virtual void unused1();
virtual void unused2();
virtual void unused3();
virtual void unused4();
virtual int route(int,int,void*,void*);
};
extern "C" unsigned char* __cdecl func_101547A1();
void* __fastcall func_101529A4(void*);
struct L14Route {int func_1014C31B(int,int,void*,void*);};
int __fastcall func_10152487(void* self,void*,int a,int b,void* c,void* d){V11_52487* w=(V11_52487*)func_101529A4(self);if(w&&w->route(a,b,c,d))return 1;if(reinterpret_cast<L14Route*>(self)->func_1014C31B(a,b,c,d))return 1;V11_52487* app=*reinterpret_cast<V11_52487**>(func_101547A1()+4);return app&&app->route(a,b,c,d);}
#pragma optimize("", on)
