#include "common.h"

class AActor {
public:
    __declspec(dllimport) AActor& operator=(const AActor&);
};
class AInfo {
public:
    __declspec(dllimport) AInfo& operator=(const AInfo&);
};
struct FStringNoInit {
    int d[3];
    __declspec(dllimport) FStringNoInit& operator=(const FStringNoInit&);
};
struct Sub_10173A50 {
    int d[3];
    Sub_10173A50& Assign(const Sub_10173A50&);
};

struct Obj_10174420 : public AActor {
    char pad[0x268];
    unsigned int b268 : 1;
    FStringNoInit f26c;
    int f278;
    int f27c;
    unsigned int b280 : 1;
    int f284;
    int f288;
    int f28c;
    unsigned int b290 : 1;
    int f294;
    unsigned int b298_0 : 1;
    unsigned int b298_1 : 1;
    unsigned int b298_2 : 1;
    int f29c;
};

struct Obj_10174520 : public AInfo {
    char pad[0x268];
    Sub_10173A50 f268;
    int f274;
    unsigned int b278 : 1;
};

extern "C" Obj_10174420* __fastcall func_10174420(Obj_10174420* self, void*, const Obj_10174420* other) {
    self->AActor::operator=(*other);
    self->b268 = other->b268;
    self->f26c = other->f26c;
    self->f278 = other->f278;
    self->f27c = other->f27c;
    self->b280 = other->b280;
    self->f284 = other->f284;
    self->f288 = other->f288;
    self->f28c = other->f28c;
    self->b290 = other->b290;
    self->f294 = other->f294;
    self->b298_0 = other->b298_0;
    self->b298_1 = other->b298_1;
    self->b298_2 = other->b298_2;
    self->f29c = other->f29c;
    return self;
}

extern "C" Obj_10174520* __fastcall func_10174520(Obj_10174520* self, void*, const Obj_10174520* other) {
    self->AInfo::operator=(*other);
    self->f268.Assign(other->f268);
    self->f274 = other->f274;
    self->b278 = other->b278;
    return self;
}
