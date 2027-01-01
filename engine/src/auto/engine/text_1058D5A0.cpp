// --- repacked from src/auto/engine/text_1058DEA0.cpp (0x1058DEA0) ---
class FArchive {
public:
    __declspec(dllimport) FArchive& ByteOrderSerialize(void* V, int Length);
};

struct FVec3 {
    float X, Y, Z;
};

inline FArchive& operator<<(FArchive& Ar, FVec3& V) {
    return Ar.ByteOrderSerialize(&V.X, 4).ByteOrderSerialize(&V.Y, 4).ByteOrderSerialize(&V.Z, 4);
}

struct FData1058DEA0 {
    FVec3 A;
    FVec3 B;
    float C;
    float D;
};

FArchive& __cdecl func_1058DEA0(FArchive& Ar, FData1058DEA0& X) {
    Ar << X.A << X.B;
    Ar.ByteOrderSerialize(&X.C, 4);
    Ar.ByteOrderSerialize(&X.D, 4);
    return Ar;
}
