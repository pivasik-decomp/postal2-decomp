#include "common.h"

inline void* __cdecl operator new(unsigned int, void* p) { return p; }

class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    UObject();
    char pad[0x24];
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
class __declspec(dllimport) FString {
public:
    FString();
    ~FString();
    char pad[0x0C];
};
class Mid : public UObject {
public:
    Mid() {}
};
class Sub : public Mid {
public:
    TArray a;
    int pad0;
    FString s;
    Sub() {}
};
void InternalConstructor(void* p) {
    new(p) Sub();
}
