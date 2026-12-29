#include "common.h"
class AAIController { public: __declspec(dllimport) AAIController& operator=(const AAIController&); };
class AAIScript { public: __declspec(dllimport) AAIScript& operator=(const AAIScript&); };
struct Sub_10173970 { int d[3]; Sub_10173970& Assign(const Sub_10173970&); };
struct Obj_10174280 : public AAIController {
    char pad[0x3b8];
    int f3b8, f3bc, f3c0, f3c4, f3c8, f3cc;
    unsigned int b0:1, b1:1, b2:1, b3:1, b4:1, b5:1;
    int f3d4, f3d8, f3dc, f3e0, f3e4, f3e8, f3ec;
    unsigned int b3f0:1;
    int f3f4;
};
struct Obj_101743D0 : public AAIScript {
    char pad[0x274];
    Sub_10173970 f274;
    int f280;
    unsigned int b284:1;
};
extern "C" Obj_10174280* __fastcall func_10174280(Obj_10174280* self, void*, const Obj_10174280* other) {
    self->AAIController::operator=(*other);
    self->f3b8 = other->f3b8;
    self->f3bc = other->f3bc;
    self->f3c0 = other->f3c0;
    self->f3c4 = other->f3c4;
    self->f3c8 = other->f3c8;
    self->f3cc = other->f3cc;
    self->b0 = other->b0;
    self->b1 = other->b1;
    self->b2 = other->b2;
    self->b3 = other->b3;
    self->b4 = other->b4;
    self->b5 = other->b5;
    self->f3d4 = other->f3d4;
    self->f3d8 = other->f3d8;
    self->f3dc = other->f3dc;
    self->f3e0 = other->f3e0;
    self->f3e4 = other->f3e4;
    self->f3e8 = other->f3e8;
    self->f3ec = other->f3ec;
    self->b3f0 = other->b3f0;
    self->f3f4 = other->f3f4;
    return self;
}
extern "C" Obj_101743D0* __fastcall func_101743D0(Obj_101743D0* self, void*, const Obj_101743D0* other) {
    self->AAIScript::operator=(*other);
    self->f274.Assign(other->f274);
    self->f280 = other->f280;
    self->b284 = other->b284;
    return self;
}
