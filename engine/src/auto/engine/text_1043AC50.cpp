// Auto-matched FArchive::ByteOrderSerialize helper
class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};
struct FBos_1043AC50 {
    int f_0;
    int f_4;
    int f_8;
    int f_C;
    int f_10;
    int f_14;
    unsigned char _pad_6[4];
    int f_1C;
    int f_20;
};
extern "C" FArchive& func_1043AC50(FArchive& Ar, FBos_1043AC50& S) {
    Ar.ByteOrderSerialize(&S.f_0, 4);
    Ar.ByteOrderSerialize(&S.f_4, 4);
    Ar.ByteOrderSerialize(&S.f_8, 4);
    Ar.ByteOrderSerialize(&S.f_C, 4);
    Ar.ByteOrderSerialize(&S.f_10, 4);
    Ar.ByteOrderSerialize(&S.f_14, 4);
    Ar.ByteOrderSerialize(&S.f_1C, 4);
    Ar.ByteOrderSerialize(&S.f_20, 4);
    return Ar;
}
