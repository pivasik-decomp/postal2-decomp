// --- repacked from src/auto/d3ddrv/w2_1001C7A0.cpp (0x1001C7A0) ---
class __declspec(dllimport) FMalloc {
public:
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;
class __declspec(dllimport) FString {
public:
    FString(const FString&);
    ~FString();
private:
    void* Data;
    int ArrayNum;
    int ArrayMax;
};
extern "C" {
    extern const wchar_t D_1002E484[];
}
static void* operator new(unsigned int Size, const wchar_t* Tag) {
    return GMalloc->Malloc(Size, Tag);
}
static void operator delete(void*, const wchar_t*) {}
struct FObj1C7A0 {
    unsigned char pad[0x2C];
    FObj1C7A0(FString Str, int a, int b);
};
FObj1C7A0* __stdcall func_1001C7A0(int Type, FString Str, int a, int b) {
    if (Type == 0) {
        return 0;
    } else if (Type == 1) {
        return new(D_1002E484) FObj1C7A0(Str, a, b);
    }
    return 0;
}

// --- repacked from src/auto/d3ddrv/w3_1001C9B0.cpp (0x1001C9B0) ---
struct FInfo1C9B0 {
    int A;
    int B;
    int C;
};
extern int GInfo1C9B0_A;
extern int GInfo1C9B0_B;
extern int GInfo1C9B0_C;
struct FInfo1C9B0Init {
    FInfo1C9B0Init() {
        GInfo1C9B0_A = 1;
        GInfo1C9B0_B = 0;
        GInfo1C9B0_C = 0;
    }
};
struct FDev1C9B0 {
    unsigned char Pad0000[0x40EC];
    int Field40EC;
    unsigned char Pad40F0[0x4114 - 0x40F0];
    int Field4114;
    unsigned char Pad4118[0x41F4 - 0x4118];
    unsigned int Field41F4;
    unsigned char Pad41F8[0x4684 - 0x41F8];
    int Field4684;

    FInfo1C9B0* GetShaderInfo();
};
FInfo1C9B0* FDev1C9B0::GetShaderInfo() {
    static FInfo1C9B0Init Init;
    if (Field4684 >= 14)
        GInfo1C9B0_A = 3;
    else if (Field4684 >= 11)
        GInfo1C9B0_A = 3;
    else if (Field41F4 >= 7 && Field4114 != 0)
        GInfo1C9B0_A = 3;
    else if (Field41F4 >= 4 && Field4114 == 0)
        GInfo1C9B0_A = 2;
    else {
        int Old = GInfo1C9B0_A;
        if (Field41F4 >= 2)
            Old = 1;
        GInfo1C9B0_A = Old;
    }
    GInfo1C9B0_B = Field4684;
    GInfo1C9B0_C = Field40EC;
    return (FInfo1C9B0*)&GInfo1C9B0_A;
}

// --- repacked from src/auto/d3ddrv/w2_1001CAA0.cpp (0x1001CAA0) ---
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
extern "C" {
    extern const wchar_t D_1002E484[];
    extern const wchar_t D_1002E61C[];
    extern const wchar_t D_100301E8[];
}
struct FShaderDecls {
    unsigned char pad[0x444];
    int __thiscall Equals(const FShaderDecls& Other) const;
};
struct FDev1CAA0;
struct FVertexShader {
    int Type;
    FShaderDecls Decls;
    unsigned char pad[0x14];
    FVertexShader* Next;
    FVertexShader(FDev1CAA0* Dev, const FShaderDecls& InDecls);
};
struct FDev1CAA0 {
    unsigned char pad[0x40C8];
    FVertexShader* FirstShader;
    FVertexShader* __thiscall FindOrCreate(int Type, const FShaderDecls& Decls);
};
FVertexShader* __thiscall FDev1CAA0::FindOrCreate(int Type, const FShaderDecls& Decls) {
    try {
        for (FVertexShader* S = FirstShader; S; S = S->Next) {
            if (S->Type == Type && S->Decls.Equals(Decls)) {
                return S;
            }
        }
        if (Type == 0) {
            return new(D_1002E484) FVertexShader(this, Decls);
        }
        return 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(D_1002E61C, D_100301E8);
        throw;
    }
}
