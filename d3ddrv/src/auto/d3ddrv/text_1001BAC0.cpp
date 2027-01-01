// --- repacked from src/auto/d3ddrv/w2_1001BAC0.cpp (0x1001BAC0) ---
__declspec(dllimport) void appMemset(void* Dest, int C, int Count);
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
extern "C" {
    extern const wchar_t D_1002E61C[];
    extern const wchar_t D_100328B0[];
}
struct FObj1BAC0 {
    unsigned char pad[0xD8];
    FObj1BAC0();
};
FObj1BAC0::FObj1BAC0() {
    try {
        appMemset(this, 0xFF, 0xD8);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(D_1002E61C, D_100328B0);
        throw;
    }
}

// --- repacked from src/auto/d3ddrv/w1_1001BD30.cpp (0x1001BD30) ---
struct FPair {
    int a;
    int b;
};
struct FStreamDecl {
    FPair Elems[8];
    int Count;
    int __thiscall Equals(const FStreamDecl& Other) const {
        if (Count != Other.Count) {
            return 0;
        }
        for (int j = 0; j < Count; j++) {
            if (Elems[j].a != Other.Elems[j].a || Elems[j].b != Other.Elems[j].b) {
                return 0;
            }
        }
        return 1;
    }
};
struct FShaderDecls {
    FStreamDecl Decls[16];
    int Count;
    int __thiscall Equals(const FShaderDecls& Other) const;
};
int __thiscall FShaderDecls::Equals(const FShaderDecls& Other) const {
    if (Count != Other.Count) {
        return 0;
    }
    for (int i = 0; i < Count; i++) {
        if (!Decls[i].Equals(Other.Decls[i])) {
            return 0;
        }
    }
    return 1;
}
