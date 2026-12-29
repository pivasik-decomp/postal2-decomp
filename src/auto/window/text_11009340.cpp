#include "common.h"
struct WCB_11009340 { void BaseDestroy(); };
extern "C" WCB_11009340* g_cb_11009340;
extern "C" void __fastcall func_11009340(WCB_11009340* self) {
    if (g_cb_11009340 == self)
        g_cb_11009340 = 0;
    self->BaseDestroy();
}
