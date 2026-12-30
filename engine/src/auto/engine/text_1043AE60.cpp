// Auto-matched FArchive::ByteOrderSerialize helper
class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};
struct FBos_1043AE60 {
    int f_0;
    unsigned short f_4;
    unsigned short f_6;
};
extern "C" FArchive& func_1043AE60(FArchive& Ar, FBos_1043AE60& S) {
    Ar.ByteOrderSerialize(&S.f_0, 4);
    Ar.ByteOrderSerialize(&S.f_4, 2);
    Ar.ByteOrderSerialize(&S.f_6, 2);
    return Ar;
}
