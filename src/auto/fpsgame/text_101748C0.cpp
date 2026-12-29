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
class __declspec(dllimport) APathNode : public UObject {
public:
    virtual ~APathNode();
    char pad2[0x298];
};
class Sub1 : public APathNode {
public:
    virtual ~Sub1();
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
Sub1::~Sub1() { ConditionalDestroy(); }

class __declspec(dllimport) AAIController : public UObject {
public:
    virtual ~AAIController();
    char pad2[0x3d0];
};
class Sub2 : public AAIController {
public:
    virtual ~Sub2();
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
Sub2::~Sub2() { ConditionalDestroy(); }

class Mem {
public:
    ~Mem();
    char data[0x14];
};
class __declspec(dllimport) AAIScript : public UObject {
public:
    virtual ~AAIScript();
    char pad2[0x24c];
};
class Sub3 : public AAIScript {
public:
    Mem m;
    virtual ~Sub3();
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
Sub3::~Sub3() { ConditionalDestroy(); }

void* operator new[](unsigned int);
static inline void __unused_force() { delete[] new Sub1[2]; delete[] new Sub2[2]; delete[] new Sub3[2]; }
#pragma pack(pop)
