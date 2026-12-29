#include "common.h"

#pragma pack(push, 4)
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    char pad[0x24];
};
class __declspec(dllimport) FStringNoInit0 {
public:
    ~FStringNoInit0();
    char data[0x0c];
};
class __declspec(dllimport) FStringNoInit1 {
public:
    ~FStringNoInit1();
    char data[0x0c];
};
class __declspec(dllimport) FStringNoInit2 {
public:
    ~FStringNoInit2();
    char data[0x0c];
};
class __declspec(dllimport) FStringNoInit3 {
public:
    ~FStringNoInit3();
    char data[0x0c];
};
class __declspec(dllimport) FStringNoInit4 {
public:
    ~FStringNoInit4();
    char data[0x0c];
};
class __declspec(dllimport) FStringNoInit5 {
public:
    ~FStringNoInit5();
    char data[0x0c];
};
class __declspec(dllimport) FStringNoInit6 {
public:
    ~FStringNoInit6();
    char data[0x0c];
};
class __declspec(dllimport) FStringNoInit7 {
public:
    ~FStringNoInit7();
    char data[0x0c];
};
class __declspec(dllimport) FStringNoInit8 {
public:
    ~FStringNoInit8();
    char data[0x0c];
};
class __declspec(dllimport) FStringNoInit9 {
public:
    ~FStringNoInit9();
    char data[0x0c];
};
class __declspec(dllimport) APlayerController : public UObject {
public:
    virtual ~APlayerController();
    char pad2[0x64c];
};
class Sub : public APlayerController {
public:
    FStringNoInit0 s0;
    FStringNoInit1 s1;
    FStringNoInit2 s2;
    FStringNoInit3 s3;
    FStringNoInit4 s4;
    FStringNoInit5 s5;
    FStringNoInit6 s6;
    FStringNoInit7 s7;
    FStringNoInit8 a0[8];
    FStringNoInit9 a1[8];
    virtual ~Sub();
};
Sub::~Sub() { ConditionalDestroy(); }
#pragma pack(pop)
