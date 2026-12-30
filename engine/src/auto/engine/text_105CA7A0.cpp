typedef unsigned char BYTE;
typedef unsigned short WORD;
typedef unsigned int DWORD;

class FMalloc {
public:
    virtual void* Malloc(DWORD Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, DWORD Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};

extern "C" {
    __declspec(dllimport) extern FMalloc* GMalloc;
    __declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
    extern const wchar_t D_10640DF8[];
    extern const char D_1067091C[];
    extern const char D_1067E3D0[];
    void __cdecl func_105CC1E0(BYTE* Src, int Width, int Height, void* Dst);
    void __cdecl func_105CC530(BYTE* Src, int Width, int Height, void* Dst);
}

static inline int MaxInt(int a, int b) {
    return a >= b ? a : b;
}

extern "C" int __cdecl func_105CA7A0(BYTE* Src, int Width, int Height, int bForceDXT1, void** OutData, int bForceRGBA) {
    int Blocks = MaxInt(Height / 4, 1) * MaxInt(Width / 4, 1);
    DWORD Alpha = 0xFFFFFFFF;
    BYTE* P = Src;
    for (int i = 0; i < Blocks && Alpha == 0xFFFFFFFF; i++) {
        Alpha = *(DWORD*)P & *(DWORD*)(P + 4);
        P += 16;
    }
    if (Alpha == 0xFFFFFFFF && !bForceRGBA) {
        BYTE* Dst = (BYTE*)GMalloc->Malloc(Blocks * 8, D_10640DF8);
        *OutData = Dst;
        BYTE* S = Src + 8;
        for (int i = 0; i < Blocks; i++) {
            WORD C0 = *(WORD*)S;
            WORD C1 = *(WORD*)(S + 2);
            DWORD Colors = *(DWORD*)S;
            S += 4;
            if (C1 > C0) {
                *(DWORD*)Dst = (Colors >> 16) | (Colors << 16);
                *(DWORD*)(Dst + 4) = (*(DWORD*)S) ^ 0x55555555;
            } else {
                *(DWORD*)Dst = Colors;
                *(DWORD*)(Dst + 4) = *(DWORD*)S;
            }
            S += 12;
            Dst += 8;
        }
        return 1;
    }
    if (bForceDXT1) {
        appFailAssert(D_1067091C, D_1067E3D0, 0x530);
        return 0;
    }
    *OutData = GMalloc->Malloc(Width * Height * 4, D_10640DF8);
    func_105CC1E0(Src, Width, Height, *OutData);
    return 0;
}
