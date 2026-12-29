#include "common.h"

inline void* __cdecl operator new(unsigned int, void* p) { return p; }

class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    UObject();
    char pad[0x28];
};
class __declspec(dllimport) FString {
public:
    FString();
    ~FString();
    char pad[0x0C];
};
class __declspec(dllimport) FArray {
public:
    FArray();
    ~FArray();
    char pad[0x0C];
};
class TArray : public FArray {
public:
    TArray() {}
};
class Sub : public UObject {
public:
    FString s;
    int pad0;
    TArray a;
    Sub() {}
};
void InternalConstructor(void* p) {
    new(p) Sub();
}
