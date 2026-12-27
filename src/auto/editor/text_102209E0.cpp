/* 1 function from 0x102209E0 to 0x10220A38, found by Ghidra. */
#include "common.h"

template<class T> class TArray {
public:
    u32 pad[3];
    __declspec(dllimport) ~TArray(void);
};

class FArchive {
public:
    u8 pad[0x40];
    __declspec(dllimport) virtual ~FArchive(void);
};

class C_102209E0 : public FArchive {
public:
    TArray<u8> Data;
    ~C_102209E0(void);
};

C_102209E0::~C_102209E0(void) {
}
