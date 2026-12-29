#include "common.h"

class FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*) = 0;
    virtual void* Realloc(void*, unsigned int, const wchar_t*) = 0;
    virtual void Free(void*) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;

#pragma pack(push, 4)
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* p, unsigned int sz);
    char pad[0x24];
};
class __declspec(dllimport) AEmitter : public UObject {
public:
    AEmitter();
    virtual ~AEmitter();
    char pad2[0x2b8];
};
class Base : public AEmitter {
public:
    Base() : AEmitter() {}
    virtual ~Base();
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
Base::~Base() {
    ConditionalDestroy();
}
class Sub : public Base {
public:
    Sub() : Base() {}
};
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}
extern "C" void init_100226C0(void* p) {
    new (p) Sub();
}
void* operator new[](unsigned int);
static inline void __unused_force() { delete[] new Base[2]; }
#pragma pack(pop)
