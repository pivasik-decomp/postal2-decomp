// Auto-matched FArchive::ByteOrderSerialize helper
class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};
struct FBos_1043E040 {
    int f_0;
    int f_4;
    int f_8;
    int f_C;
};
extern "C" FArchive& func_1043E040(FArchive& Ar, FBos_1043E040& S) {
    Ar.ByteOrderSerialize(&S.f_0, 4);
    Ar.ByteOrderSerialize(&S.f_4, 4);
    Ar.ByteOrderSerialize(&S.f_8, 4);
    Ar.ByteOrderSerialize(&S.f_C, 4);
    return Ar;
}
