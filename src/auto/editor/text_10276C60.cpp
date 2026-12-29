#include "common.h"
class __declspec(dllimport) FName {
public:
    int GetIndex() const;
};
class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};
extern "C" FArchive* __fastcall func_10276C60(FArchive* self, int, FName* N) {
    int idx = N->GetIndex();
    self->ByteOrderSerialize(&idx, 4);
    return self;
}
