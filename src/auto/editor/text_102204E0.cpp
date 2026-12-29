#include "common.h"
class __declspec(dllimport) UCommandlet { public: virtual ~UCommandlet(); UCommandlet(); char pad[0x1D8]; };
class __declspec(dllimport) FArray { public: FArray(); ~FArray(); char pad[0x0C]; };
class TArray : public FArray { public: TArray() {} };
class __declspec(dllimport) FString0 { public: FString0(); ~FString0(); char pad[0x0C]; };
class __declspec(dllimport) FString1 { public: FString1(); ~FString1(); char pad[0x0C]; };
class __declspec(dllimport) FString2 { public: FString2(); ~FString2(); char pad[0x0C]; };
class __declspec(dllimport) FString3 { public: FString3(); ~FString3(); char pad[0x0C]; };
class __declspec(dllimport) FString4 { public: FString4(); ~FString4(); char pad[0x0C]; };
class __declspec(dllimport) FString5 { public: FString5(); ~FString5(); char pad[0x0C]; };
class Inner {
public:
    unsigned int f0;
    int f1;
    int f2;
    int f3;
    int f4;
    TArray a;
    Inner() : f0(0x9fe3c5a3u), f1(-1), f2(0), f3(1), f4(0) {}
};
class Sub : public UCommandlet {
public:
    FString0 s0;
    FString1 s1;
    FString2 s2;
    FString3 s3;
    FString4 s4;
    FString5 s5;
    int pad0;
    Inner in;
    Sub();
};
Sub::Sub() {}
