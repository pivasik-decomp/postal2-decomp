// --- repacked from src/auto/core/w254_func_1015DC10.cpp (0x1015DC10) ---
typedef unsigned short TCHAR;
extern "C" TCHAR D_101A0014[];
extern "C" TCHAR D_101A760C[];
extern "C" void __cdecl func_101662E0(const TCHAR* Fmt, ...);

static inline float Abs(float A) { return (A >= 0.f) ? A : -A; }

struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    float operator|(const FVector& V) const { return X * V.X + Y * V.Y + Z * V.Z; }
    FVector operator^(const FVector& V) const {
        return FVector(Y * V.Z - Z * V.Y, Z * V.X - X * V.Z, X * V.Y - Y * V.X);
    }
    FVector operator-(const FVector& V) const { return FVector(X - V.X, Y - V.Y, Z - V.Z); }
    FVector operator*(float Scale) const { return FVector(X * Scale, Y * Scale, Z * Scale); }
    FVector __thiscall SafeNormal() const;
    void __thiscall FindBestAxisVectors(FVector& Axis1, FVector& Axis2) const;
};

void FVector::FindBestAxisVectors(FVector& Axis1, FVector& Axis2) const {
    try {
        const float NX = Abs(X);
        const float NY = Abs(Y);
        const float NZ = Abs(Z);

        // Find best basis vectors.
        if (NZ > NX && NZ > NY)
            Axis1 = FVector(1, 0, 0);
        else
            Axis1 = FVector(0, 0, 1);

        Axis1 = (Axis1 - *this * (Axis1 | *this)).SafeNormal();
        Axis2 = Axis1 ^ *this;
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        func_101662E0(D_101A0014, D_101A760C);
        throw;
    }
}

// --- repacked from src/auto/core/w252_func_1015DE30.cpp (0x1015DE30) ---
extern "C" void func_1013A230(void *dst, const void *src, int n);
struct FArrIns {
    unsigned char *Data;
    int ArrayNum;
    int ArrayMax;
    void Realloc(int ElementSize);
    void Insert(int Index, int Count);
};
void FArrIns::Insert(int Index, int Count) {
    int OldNum = ArrayNum;
    if ((ArrayNum += Count) > ArrayMax) {
        ArrayMax = ArrayNum + 3 * ArrayNum / 8 + 32;
        Realloc(8);
    }
    func_1013A230(Data + (Index + Count) * 8, Data + Index * 8, (OldNum - Index) * 8);
}
