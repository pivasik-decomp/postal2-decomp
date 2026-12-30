// --- repacked from src/auto/engine/text_105CA710.cpp (0x105CA710) ---
class __declspec(dllimport) FOutputDevice {
public:
    void __cdecl Logf(const wchar_t* Fmt, ...);
};
__declspec(dllimport) extern FOutputDevice* GLog;
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);

class FMalloc {
public:
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;

extern wchar_t D_1067E8B0[];
extern const char D_1067E3D0[];
extern const char D_1067091C[];
extern const wchar_t D_10640DF8[];
extern "C" void __cdecl func_105CBEB0(int A, int W, int H, void* Data);

extern "C" int __cdecl func_105CA710(int A, int W, int H, int Flag, void** Out) {
    if (Flag) {
        GLog->Logf(D_1067E8B0);
        appFailAssert(D_1067091C, D_1067E3D0, 0x4f3);
        return 0;
    }
    void* Mem = GMalloc->Malloc((W * H) << 2, D_10640DF8);
    *Out = Mem;
    func_105CBEB0(A, W, H, Mem);
    return 0;
}
