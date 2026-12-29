#include "common.h"
#pragma optimize("y", off)
class WWindow { public: __declspec(dllimport) WWindow& operator=(const WWindow&); };
struct Obj_111138E0 : public WWindow {
    char pad[0x3c];
    int f3c;
};
extern "C" Obj_111138E0* __fastcall func_111138E0(Obj_111138E0* self, void*, const Obj_111138E0* other) {
    self->WWindow::operator=(*other);
    self->f3c = other->f3c;
    return self;
}
#pragma optimize("y", on)
