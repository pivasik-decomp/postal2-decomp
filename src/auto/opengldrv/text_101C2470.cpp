/* 23 functions from 0x101C2470 to 0x101C3464, found by Ghidra. */
#include "common.h"
struct C_101C3460 {
    char pad0[0x30];
    int unk30;
    int func_101C3460(void);
};

struct C_101C3440 {
    char pad0[0x34];
    int unk34;
    int func_101C3440(void);
};


int C_101C3440::func_101C3440(void) {
    return unk34;
}

int C_101C3460::func_101C3460(void) {
    return unk30;
}

template<class T> class TArray { public: __declspec(dllimport) T& operator()(int); };
void* __fastcall func_101C3450(void* self) {
    return &(*reinterpret_cast<TArray<unsigned char>*>(static_cast<unsigned char*>(self)+0x30))(0);
}

#include "common.h"
#include "common.h"
class FOutputDevice{public:__declspec(dllimport) void Logf(const wchar_t*,...);};class FOutputDeviceError:public FOutputDevice{};extern __declspec(dllimport) FOutputDeviceError* GError;extern const wchar_t D_101D4684[];
#pragma optimize("y",off)
int func_101C3340(int mode){switch(mode){case 1:return 512;case 2:return 513;case 3:return 514;case 4:return 515;case 5:return 516;case 6:return 517;case 7:return 518;case 8:return 519;default:GError->Logf(D_101D4684);return 512;}}


#pragma optimize("",on)

#include "common.h"
extern const wchar_t D_101D46B8[];
#pragma optimize("y",off)
int func_101C33C0(int mode){switch(mode){case 1:return 7680;case 2:return 0;case 3:return 7681;case 4:return 7682;case 5:return 7683;case 6:return 5386;case 7:return 34055;case 8:return 34056;default:GError->Logf(D_101D46B8);return 7680;}}


#pragma optimize("",on)
