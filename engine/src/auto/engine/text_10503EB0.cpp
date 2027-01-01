/* 4 functions from 0x10503EB0 to 0x1050422F, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 33 (0x10504130) ---
namespace w33_10504130 {
struct FMalloc {
    virtual void v0() = 0;
    virtual void v4() = 0;
    virtual void Free(void* p) = 0;
};
extern __declspec(dllimport) FMalloc* GMalloc;
extern "C" void free_10484890(void* p);
struct B_10504130 {
    virtual ~B_10504130() {}
    int p4, p8;
};
struct D_10504130 : B_10504130 {
    void* ptr;
    ~D_10504130();
    void operator delete(void* p) { GMalloc->Free(p); }
};
D_10504130::~D_10504130() {
    if (ptr) {
        free_10484890(ptr);
        ptr = 0;
    }
}
void kill_10504130(D_10504130* p) { delete p; }
}
