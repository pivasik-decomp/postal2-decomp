/* 105CD0C0 */
// --- repacked from Worker 3 Wave 3 (0x105CD0C0, 0x105CD190) ---
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct FMalloc {
    virtual void v0();
    virtual void v1();
    virtual void Free(void* P);
};
__declspec(dllimport) FMalloc* GMalloc;

struct UObjectBase {
    __declspec(dllimport) virtual void Destroy();
};

struct UCD190 : public UObjectBase {
    unsigned char pad[0xb8 - sizeof(UObjectBase)];
    void* BufB8;
    unsigned char pad2[0xdc - 0xbc];
    void* BufDC;
    void __thiscall Destroy190();
    void __thiscall Destroy0C0();
};

void __thiscall UCD190::Destroy0C0() {
    try {
        GMalloc->Free(BufDC);
        BufDC = 0;
        Destroy190();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"func_105CD0C0");
        throw;
    }
}

void __thiscall UCD190::Destroy190() {
    try {
        GMalloc->Free(BufB8);
        BufB8 = 0;
        UObjectBase::Destroy();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"func_105CD190");
        throw;
    }
}

// --- repacked from Worker 3 Wave 17 (0x105CD260) ---
typedef unsigned char BYTE;
struct __declspec(dllimport) FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    FVector operator*(float Scale) const;
};
inline FVector operator+(const FVector& A, const FVector& B) {
    return FVector(A.X + B.X, A.Y + B.Y, A.Z + B.Z);
}
inline FVector operator-(const FVector& A, const FVector& B) {
    return FVector(A.X - B.X, A.Y - B.Y, A.Z - B.Z);
}
struct __declspec(dllimport) FPlane : public FVector {
    float W;
    FPlane(FVector V, float InW);
};
__declspec(dllimport) double appSqrt(double Value);
template<class T> inline T Clamp(const T X, const T Min, const T Max) {
    return X < Min ? Min : X < Max ? X : Max;
}
extern float D_1066D330;
extern float D_106512E8;
extern double D_1067EB08;
extern double D_1067EAF8;
extern float D_10640BAC;
extern float D_1066ECC8;
extern float D_1066ECC4;

inline FVector MulF(const FVector& A, float S) { return FVector(A.X * S, A.Y * S, A.Z * S); }
FPlane func_105CD260(BYTE H, BYTE S, BYTE V) {
    float Brightness = V * D_1066D330 / D_106512E8;
    Brightness *= D_1067EB08 / (appSqrt(Brightness) + D_1067EAF8);
    Brightness = Clamp(Brightness, 0.f, D_10640BAC);
    FVector Color = (H < 86)  ? FVector((85 - H) / D_1066ECC8, H / D_1066ECC8, 0.f) :
                    (H < 171) ? FVector(0.f, (170 - H) / D_1066ECC8, (H - 85) / D_1066ECC8) :
                                FVector((H - 170) / D_1066ECC8, 0.f, (255 - H) / D_1066ECC4);
    return FPlane((Color + MulF(FVector(D_10640BAC, D_10640BAC, D_10640BAC) - Color, S / D_106512E8)) * Brightness, 1.f);
}
