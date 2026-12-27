/* 1 function from 0x10276540 to 0x102765B0, found by Ghidra. */
#include "common.h"

class FString {
public:
    u32 pad[3];
    __declspec(dllimport) FString(void);
    __declspec(dllimport) ~FString(void);
};

class FArray {
public:
    u32 pad[3];
    __declspec(dllimport) FArray(void);
    __declspec(dllimport) ~FArray(void);
};

class UObject {
public:
    u8 pad[0x28];
    __declspec(dllimport) UObject(void);
    __declspec(dllimport) virtual ~UObject(void);
};

class C_10276540 : public UObject {
public:
    FString Str;
    u32 unk38;
    FArray Arr;
    C_10276540(void);
};

C_10276540::C_10276540(void) {
}
