#include "common.h"
struct WCB_11006CB0 { char pad[0x94]; int R, G, B; };
extern "C" void __fastcall func_11006CB0(WCB_11006CB0* self, int, int& r, int& g, int& b) {
    r = self->R; g = self->G; b = self->B;
}
