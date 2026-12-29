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
class __declspec(dllimport) UParticleEmitter : public UObject {
public:
    virtual ~UParticleEmitter();
    char pad2[0x390];
};
class Sub : public UParticleEmitter {
public:
    virtual ~Sub();
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
Sub::~Sub() {
    ConditionalDestroy();
}

class __declspec(dllimport) UIndexBuffer : public UObject {
public:
    virtual ~UIndexBuffer();
    char pad2[0x10];
};
void* __fastcall func_10023960(UIndexBuffer* self, void*, char flags) {
    self->UIndexBuffer::~UIndexBuffer();
    if (flags & 1) UObject::operator delete(self, 0x38);
    return self;
}
void* operator new[](unsigned int);
static inline void __unused_force() { delete[] new Sub[2]; }
#pragma pack(pop)
