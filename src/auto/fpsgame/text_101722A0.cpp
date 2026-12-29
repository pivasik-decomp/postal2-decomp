#include "common.h"

class __declspec(dllimport) APlayerController {
public:
    virtual ~APlayerController();
    APlayerController();
    char pad[0x670];
};
class __declspec(dllimport) FStringNoInit {
public:
    FStringNoInit();
    ~FStringNoInit();
    char pad[0x0C];
};
class __declspec(dllimport) FStringNoInit0 { public: FStringNoInit0(); ~FStringNoInit0(); char pad[0x0C]; };
class __declspec(dllimport) FStringNoInit1 { public: FStringNoInit1(); ~FStringNoInit1(); char pad[0x0C]; };
class __declspec(dllimport) FStringNoInit2 { public: FStringNoInit2(); ~FStringNoInit2(); char pad[0x0C]; };
class __declspec(dllimport) FStringNoInit3 { public: FStringNoInit3(); ~FStringNoInit3(); char pad[0x0C]; };
class __declspec(dllimport) FStringNoInit4 { public: FStringNoInit4(); ~FStringNoInit4(); char pad[0x0C]; };
class __declspec(dllimport) FStringNoInit5 { public: FStringNoInit5(); ~FStringNoInit5(); char pad[0x0C]; };
class __declspec(dllimport) FStringNoInit6 { public: FStringNoInit6(); ~FStringNoInit6(); char pad[0x0C]; };
class __declspec(dllimport) FStringNoInit7 { public: FStringNoInit7(); ~FStringNoInit7(); char pad[0x0C]; };
class __declspec(dllimport) FStringNoInit8 { public: FStringNoInit8(); ~FStringNoInit8(); char pad[0x0C]; };
class __declspec(dllimport) FStringNoInit9 { public: FStringNoInit9(); ~FStringNoInit9(); char pad[0x0C]; };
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
    FStringNoInit8 arr0[8];
    FStringNoInit9 arr1[8];
    Sub();
};
Sub::Sub() {}
