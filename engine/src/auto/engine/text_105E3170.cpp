/* 3 functions from 0x105E3170 to 0x105E4000, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 2 c2_top Wave 8 (0x105E3330) ---
namespace c2w8_105e3330 {
__declspec(dllimport) void __cdecl appUnwindf_imp(const wchar_t* Fmt, ...);
struct FArray { void* Data; int ArrayNum; int ArrayMax; int Num() const { return ArrayNum; } };
template<class T> struct TArray : public FArray { T& operator()(int i) { return ((T*)Data)[i]; } };
class FChannel {
public:
    unsigned char pad0[0x38];
    void* Field3C;
    void Close();
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(void* Arg);
};
class FConn {
public:
    unsigned char pad[0x3E98];
    TArray<FChannel*> OpenChannels;
    void __thiscall Target(void* Arg);
};
void __thiscall FConn::Target(void* Arg) {
    try {
        for (int i = OpenChannels.Num() - 1; i >= 0; i--) {
            FChannel* Ch = OpenChannels(i);
            Ch->v31(Arg);
            if (Ch->Field3C == Arg)
                Ch->Close();
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf_imp(L"%s", L"FConn::Target");
        throw;
    }
}
} // namespace c2w8_105e3330
