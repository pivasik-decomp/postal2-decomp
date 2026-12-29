#include "common.h"
class FString {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) ~FString();
};
class FOutputDevice {
public:
    __declspec(dllimport) void __cdecl Logf(const wchar_t*, ...);
};
extern "C" __declspec(dllimport) FOutputDevice* GLog;
extern "C" __declspec(dllimport) FOutputDevice* GError;
extern "C" const wchar_t* __stdcall func_111048BE(int);
extern "C" wchar_t D_11121734[];
extern "C" wchar_t D_111226D0[];
void log_wrap(FString msg, int err, int fatal) {
    GLog->Logf(D_11121734, func_111048BE(err));
    GLog->Logf(D_11121734, msg);
    if (fatal) {
        GError->Logf(D_111226D0);
    }
}
