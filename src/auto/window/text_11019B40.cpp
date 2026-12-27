/* 1 function from 0x11019B40 to 0x11019B49, found by Ghidra. */
#include "common.h"

#pragma optimize("y", off)
void __fastcall func_11019B40(void* self) {
    class DispatchView {
    public:
        virtual void unused0() = 0;
        virtual void unused1() = 0;
        virtual void unused2() = 0;
        virtual void unused3() = 0;
        virtual void unused4() = 0;
        virtual void unused5() = 0;
        virtual void unused6() = 0;
        virtual void unused7() = 0;
        virtual void unused8() = 0;
        virtual void unused9() = 0;
        virtual void unused10() = 0;
        virtual void unused11() = 0;
        virtual void unused12() = 0;
        virtual void unused13() = 0;
        virtual void unused14() = 0;
        virtual void unused15() = 0;
        virtual void unused16() = 0;
        virtual void unused17() = 0;
        virtual void unused18() = 0;
        virtual void unused19() = 0;
        virtual void unused20() = 0;
        virtual void unused21() = 0;
        virtual void unused22() = 0;
        virtual void unused23() = 0;
        virtual void Dispatch() = 0;
    };
    static_cast<DispatchView*>(self)->Dispatch();
}
#pragma optimize("y", on)
