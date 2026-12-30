// Auto-matched FArchive::ByteOrderSerialize helper
class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};
struct FBos_1043E600 {
    int f_0;
    int f_4;
    int f_8;
};
extern "C" FArchive& func_1043E600(FArchive& Ar, FBos_1043E600& S) {
    Ar.ByteOrderSerialize(&S.f_0, 4);
    Ar.ByteOrderSerialize(&S.f_4, 4);
    Ar.ByteOrderSerialize(&S.f_8, 4);
    return Ar;
}
