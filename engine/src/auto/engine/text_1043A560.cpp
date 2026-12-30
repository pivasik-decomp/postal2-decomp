class __declspec(dllimport) FArchive {
public:
    virtual void Serialize(void* V, int Length);
    FArchive& ByteOrderSerialize(void* V, int Length);
    int Ver();
    int IsLoading();
};

class FCompactIndex {
public:
    int Value;
};

__declspec(dllimport) FArchive& __cdecl operator<<(FArchive& Ar, FCompactIndex& I);

struct FVector {
    float X, Y, Z;
};

struct FColor {
    unsigned char B, G, R, A;
};

inline FArchive& operator<<(FArchive& Ar, float& F) {
    Ar.ByteOrderSerialize(&F, sizeof(F));
    return Ar;
}
inline FArchive& operator<<(FArchive& Ar, int& I) {
    Ar.ByteOrderSerialize(&I, sizeof(I));
    return Ar;
}
inline FArchive& operator<<(FArchive& Ar, unsigned short& W) {
    Ar.ByteOrderSerialize(&W, sizeof(W));
    return Ar;
}
inline FArchive& operator<<(FArchive& Ar, unsigned char& B) {
    Ar.Serialize(&B, 1);
    return Ar;
}
inline FArchive& operator<<(FArchive& Ar, FVector& V) {
    return Ar << V.X << V.Y << V.Z;
}
inline FArchive& operator<<(FArchive& Ar, FColor& C) {
    return Ar << C.R << C.G << C.B << C.A;
}

struct S_1043A560 {
    FVector A;
    FVector B;
    float C;
    float D;
    float E;
    float F;
};
extern "C" FArchive& __cdecl func_1043A560(FArchive& Ar, S_1043A560& S) {
    Ar << S.A << S.C << S.D << S.E << S.F;
    if (Ar.Ver() >= 0x6d) {
        Ar << S.B;
    }
    return Ar;
}
