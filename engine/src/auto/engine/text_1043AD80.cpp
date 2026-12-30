// Auto-matched FArchive::ByteOrderSerialize helper
class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};
struct FBos_1043AD80 {
    int f_0;
    int f_4;
    int f_8;
    int f_C;
    int f_10;
    int f_14;
    int f_18;
    int f_1C;
    int f_20;
    int f_24;
    int f_28;
};
extern "C" FArchive& func_1043AD80(FArchive& Ar, FBos_1043AD80& S) {
    Ar.ByteOrderSerialize(&S.f_0, 4);
    Ar.ByteOrderSerialize(&S.f_4, 4);
    Ar.ByteOrderSerialize(&S.f_8, 4);
    Ar.ByteOrderSerialize(&S.f_C, 4);
    Ar.ByteOrderSerialize(&S.f_10, 4);
    Ar.ByteOrderSerialize(&S.f_14, 4);
    Ar.ByteOrderSerialize(&S.f_18, 4);
    Ar.ByteOrderSerialize(&S.f_1C, 4);
    Ar.ByteOrderSerialize(&S.f_20, 4);
    Ar.ByteOrderSerialize(&S.f_24, 4);
    Ar.ByteOrderSerialize(&S.f_28, 4);
    return Ar;
}
