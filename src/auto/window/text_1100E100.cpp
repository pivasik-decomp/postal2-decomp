#include "common.h"
struct Del_1100E100 {
    virtual void v0();
    virtual void Invoke(void* Sender, unsigned int Key);
};
class WW_1100E100 {
public:
    void* vftable;
    char pad[0x18];
    Del_1100E100* Delegate;
    long BaseWndProc(unsigned int Msg, unsigned int wParam, long lParam);
};
extern "C" long __fastcall func_1100E100(WW_1100E100* self, int, unsigned int Msg, unsigned int wParam, long lParam) {
    if (Msg == 0x100 && (wParam == 0x26 || wParam == 0x28)) {
        if (self->Delegate)
            self->Delegate->Invoke(self, wParam);
        return 1;
    }
    return self->BaseWndProc(Msg, wParam, lParam);
}
