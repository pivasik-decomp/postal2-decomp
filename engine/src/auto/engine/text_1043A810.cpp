// Auto-matched FArchive::ByteOrderSerialize helper
class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};
struct FBos_1043A810 {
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
    int f_2C;
    int f_30;
    int f_34;
    int f_38;
    int f_3C;
};
extern "C" FArchive& func_1043A810(FArchive& Ar, FBos_1043A810& S) {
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
    Ar.ByteOrderSerialize(&S.f_2C, 4);
    Ar.ByteOrderSerialize(&S.f_30, 4);
    Ar.ByteOrderSerialize(&S.f_34, 4);
    Ar.ByteOrderSerialize(&S.f_38, 4);
    Ar.ByteOrderSerialize(&S.f_3C, 4);
    return Ar;
}
