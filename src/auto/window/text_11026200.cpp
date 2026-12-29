#include "common.h"
struct FWB_11026200 { int a, b, c, d; };
extern "C" FWB_11026200* __fastcall func_11026200(FWB_11026200* self, int, int c) {
    self->c = c; self->a = 0; self->b = 0; self->d = 0;
    return self;
}
