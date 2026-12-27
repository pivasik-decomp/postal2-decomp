/* 1 function from 0x10230540 to 0x1023061E, found by Ghidra. */
#include "common.h"

class FArray { public: void* Data; int ArrayNum,ArrayMax;
    __declspec(dllimport) int Add(int Count,int ElementSize);
    __declspec(dllimport) void Empty(int ElementSize,int Slack);
};
struct TransArray : FArray { void* Owner; };
typedef void (*Callback)();
class FTransactionBase {
public:
    virtual void Slot0()=0;
    virtual void SaveArray(void* Owner,FArray* Array,int Index,int Count,int Oper,int ElementSize,Callback Serialize,Callback Destroy)=0;
};
extern __declspec(dllimport) FTransactionBase* GUndo;
extern "C" void D_10202720();
extern "C" void D_102037FB();
struct Element {unsigned int v[82];};
TransArray* __fastcall func_10230540(TransArray* self,void*,const TransArray* other) {
    if(self!=other) {
        int slack=other->ArrayNum;
        if(GUndo) GUndo->SaveArray(self->Owner,self,0,self->ArrayNum,-1,328,&D_10202720,&D_102037FB);
        self->Empty(328,slack);
        for(int i=0;i<other->ArrayNum;++i) {
            int idx=self->Add(1,328);
            if(GUndo) GUndo->SaveArray(self->Owner,self,idx,1,1,328,&D_10202720,&D_102037FB);
            Element* dest=static_cast<Element*>(self->Data)+idx;
            if(dest) *dest=static_cast<const Element*>(other->Data)[i];
        }
    }
    return self;
}
