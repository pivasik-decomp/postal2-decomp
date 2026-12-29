/* 2 functions from 0x10171BF0 to 0x10171DAA, found by Ghidra. */
#include "common.h"

struct __declspec(dllimport) FStringNoInit {
    FStringNoInit();
    FStringNoInit(const FStringNoInit&);
    ~FStringNoInit();
    char pad[12];
};

class __declspec(dllimport) AGameInfo {
public:
    AGameInfo(const AGameInfo&);
    virtual ~AGameInfo();
    char pad_base[0x3c4 - 4];
};

struct Elem28 {
    Elem28(const Elem28&);
    ~Elem28();
    char pad[0x28];
};

struct Mem3d4 {
    Mem3d4(const Mem3d4&);
    ~Mem3d4();
    char pad[12];
};

struct Mem3e0In { Mem3e0In(const Mem3e0In&); ~Mem3e0In(); char pad[12]; };
struct Mem3e0 { Mem3e0In inner; };

class __declspec(dllexport) SubGame : public AGameInfo {
public:
    int f3c4, f3c8, f3cc;
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    Mem3d4 m3d4;
    Mem3e0 m3e0;
    int f3ec, f3f0;
    Elem28 arr[9];
    FStringNoInit s55c;
    int f568, f56c, f570, f574;
    virtual ~SubGame();
};

class __declspec(dllimport) APawn {
public:
    APawn();
    virtual ~APawn();
    char pad_base[0x480 - 4];
};

struct FStringNoInit1 {
    __declspec(dllimport) FStringNoInit1();
    __declspec(dllimport) ~FStringNoInit1();
    char pad[12];
};

class __declspec(dllexport) SubPawn : public APawn {
public:
    FStringNoInit s480;
    char pad_48c[0x54c - 0x48c];
    FStringNoInit1 s54c;
    virtual ~SubPawn();
};
