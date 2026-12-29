#include "common.h"

inline void* __cdecl operator new(unsigned int, void* p) { return p; }

class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    UObject();
    char pad[0x24];
};
class __declspec(dllimport) FStringNoInit {
public:
    FStringNoInit();
    ~FStringNoInit();
    char pad[0x0C];
};
class Sub : public UObject {
public:
    FStringNoInit s0;
    Sub() {}
};
void InternalConstructor(void* p) {
    new(p) Sub();
}
