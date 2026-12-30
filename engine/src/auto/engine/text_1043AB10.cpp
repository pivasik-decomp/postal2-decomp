// Auto-matched FArchive::ByteOrderSerialize helper
class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};
struct FBos_1043AB10 {
    int f_0;
    int f_4;
};
extern "C" FArchive& func_1043AB10(FArchive& Ar, FBos_1043AB10& S) {
    Ar.ByteOrderSerialize(&S.f_0, 4);
    Ar.ByteOrderSerialize(&S.f_4, 4);
    return Ar;
}
