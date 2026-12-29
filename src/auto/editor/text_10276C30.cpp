#include "common.h"
class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};
extern "C" FArchive* __fastcall func_10276C30(FArchive* self, int, int* v) {
    int tmp = *v;
    self->ByteOrderSerialize(&tmp, 4);
    return self;
}
