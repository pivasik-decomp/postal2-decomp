#include "common.h"
#pragma pack(push, 4)
class UObject {
public:
    __declspec(dllimport) virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
};
class APawn : public UObject {
public:
    __declspec(dllimport) virtual ~APawn();
    char pad[0x47c];
};
class __declspec(dllimport) FStringNoInit0 { public: ~FStringNoInit0(); char data[0x0c]; };
class __declspec(dllimport) FStringNoInit1 { public: ~FStringNoInit1(); char data[0x0c]; };
class Sub : public APawn {
public:
    FStringNoInit0 s0;             // 0x480
    char pad2[0x54c - 0x48c];
    FStringNoInit1 s1;             // 0x54c
    ~Sub();
};
Sub::~Sub() { ConditionalDestroy(); }
#pragma pack(pop)
