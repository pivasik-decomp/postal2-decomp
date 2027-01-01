/* 2 functions from 0x10444B10 to 0x10444C83, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 15 (0x10444C20) ---
namespace repack_10444C20 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10444C20 : public UObject { public: char pad[0x2bc]; virtual ~Sub_10444C20(); };
Sub_10444C20* make_10444C20() { return new Sub_10444C20[2]; }
void kill_10444C20(Sub_10444C20* p) { delete[] p; }
}

// --- repacked from Worker 4 tcc Wave 23 (0x10444B10) ---
namespace w23_10444B10 {
struct FMalloc {
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;
struct UObject {
    char pad[0x28 - 4];
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* Object, unsigned int Size);
    static void operator delete[](void* Object) { GMalloc->Free(Object); }
};
struct UBase : public UObject {
    char bpad[0x278 - 0x28];
    virtual ~UBase();
};
struct UDer : public UBase {
    virtual ~UDer();
};
UDer::~UDer() {
    ConditionalDestroy();
}
UBase::~UBase() {
    ConditionalDestroy();
}
void force_vdd() {
    UDer* b = new UDer[4];
    delete[] b;
}
}
