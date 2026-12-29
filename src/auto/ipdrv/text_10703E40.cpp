#include "common.h"
class FArchive {
public:
    __declspec(dllimport) virtual ~FArchive();
    __declspec(dllimport) FArchive& ByteOrderSerialize(void*, int);
};
class FArchive2 {
public:
    __declspec(dllimport) virtual ~FArchive2();
    __declspec(dllimport) FArchive2& ByteOrderSerialize(void*, int);
};
struct Pair { int a, b; };
extern "C" FArchive* __cdecl func_10703E40(FArchive* Ar, Pair* P) {
    Ar->ByteOrderSerialize(&P->a, 4);
    ((FArchive2*)Ar)->ByteOrderSerialize(&P->b, 4);
    return Ar;
}
