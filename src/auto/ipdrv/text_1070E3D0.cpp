#include "common.h"

class FArchive {
public:
    __declspec(dllimport) FArchive & __thiscall ByteOrderSerialize(void *Buf, int Count);
};
FArchive *func_1070E3D0(FArchive *Ar, void *Buf) {
    Ar->ByteOrderSerialize(Buf, 22);
    return Ar;
}
