/* 5 functions from 0x1045BF40 to 0x1045C182, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 tcc Wave 35 (0x1045C030) ---
struct _w35_t_1045C030 {};
inline void* __cdecl operator new(unsigned int, _w35_t_1045C030, void* p) { return p; }
namespace w35_1045C030 {
struct UObject {
    __declspec(dllimport) UObject();
    __declspec(dllimport) virtual ~UObject();
    char pad[0x64];
};
struct FVector {
    float x, y, z;
    __declspec(dllimport) FVector();
};
struct B1 : UObject { B1() {} };
struct B2 : B1 { B2() {} };
struct D : B2 {
    FVector v;
    D() {}
};
void make_it(void* p) { new (_w35_t_1045C030(), p) D(); }
}
// --- repacked from Worker 4 tcc Wave 35 (0x1045C0D0) ---
struct _w35_t_1045C0D0 {};
inline void* __cdecl operator new(unsigned int, _w35_t_1045C0D0, void* p) { return p; }
namespace w35_1045C0D0 {
struct UObject {
    __declspec(dllimport) UObject();
    __declspec(dllimport) virtual ~UObject();
    char pad[0x4c];
};
struct FName {
    int a, b;
    __declspec(dllimport) FName();
};
struct B1 : UObject { B1() {} };
struct B2 : B1 { B2() {} };
struct D : B2 {
    FName n;
    D() {}
};
void make_it(void* p) { new (_w35_t_1045C0D0(), p) D(); }
}
