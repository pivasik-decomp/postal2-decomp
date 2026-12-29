#include "common.h"

inline void* __cdecl operator new(unsigned int, void* p) { return p; }

class __declspec(dllimport) AActor {
public:
    virtual ~AActor();
    AActor();
    char pad[0x268];
};
class __declspec(dllimport) FStringNoInit {
public:
    FStringNoInit();
    ~FStringNoInit();
    char pad[0x0C];
};
class Sub : public AActor {
public:
    FStringNoInit s0;
    Sub() {}
};
void InternalConstructor(void* p) {
    new(p) Sub();
}
