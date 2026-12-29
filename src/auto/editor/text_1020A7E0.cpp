#include "common.h"

class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    UObject();
    char pad[0x24];
};
class __declspec(dllimport) FName {
public:
    FName();
    int idx;
};
class __declspec(dllimport) FString {
public:
    FString();
    ~FString();
    char pad[0x0C];
};
class Sub : public UObject {
public:
    FName n;
    FString s;
    Sub();
};
Sub::Sub() {}
