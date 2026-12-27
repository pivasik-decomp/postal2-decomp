/* 1 function from 0x10915620 to 0x109157B2, found by Ghidra. */
#include "common.h"


class FOutputDevice {public: __declspec(dllimport) void Logf(const wchar_t*,...);};
extern "C" int (__stdcall *_imp__ReadFile)(void*,void*,unsigned long,unsigned long*,void*);
__declspec(dllimport) const wchar_t* appGetSystemErrorMessage(int);
extern const wchar_t D_109241E0[],D_1092424C[];
extern "C" int D_10901145(int,int);
extern "C" void* D_1090160E(void*,const void*,unsigned int);
class Reader {
public:
    virtual void Slot0()=0;
    virtual void Slot1()=0;
    virtual void Slot2()=0;
    virtual void Slot3()=0;
    virtual void Slot4()=0;
    virtual void Slot5()=0;
    virtual void Slot6()=0;
    virtual void Slot7()=0;
    virtual void Slot8()=0;
    virtual void Slot9()=0;
    virtual void Slot10()=0;
    virtual void Slot11()=0;
    virtual void Slot12()=0;
    virtual void Slot13()=0;
    virtual void Slot14()=0;
    virtual void Slot15()=0;
    virtual void Slot16()=0;
    virtual void Slot17()=0;
    virtual void Precache(int)=0;
    char padding[0x28];
    int IsError;
    char pad2[0xc];
    void* Handle;
    FOutputDevice* Error;
    int FileSize,Pos,BufferBase,BufferCount;
    unsigned char Buffer[1024];
    void func_10915620(void*,int);
};
#pragma optimize("",off)
void Reader::func_10915620(void* dest,int len) {
    while(len>0) {
        int count=D_10901145(len,BufferBase+BufferCount-Pos);
        if(count==0) {
            if((unsigned int)len>=1024) {
                unsigned long actual=0;
                _imp__ReadFile(Handle,dest,len,&actual,0);
                if(actual!=(unsigned int)len) {
                    IsError=1;
                    Error->Logf(D_109241E0,actual,len,appGetSystemErrorMessage(0));
                }
                Pos+=len;
                BufferBase+=len;
                return;
            }
            Precache(0x7fffffff);
            count=D_10901145(len,BufferBase+BufferCount-Pos);
            if(count<=0) {
                IsError=1;
                Error->Logf(D_1092424C,Pos,len,FileSize);
            }
            if(IsError) return;
        }
        D_1090160E(dest, Buffer+Pos-BufferBase,count);
        Pos+=count;
        len-=count;
        dest=(char*)dest+count;
    }
}
#pragma optimize("",on)
