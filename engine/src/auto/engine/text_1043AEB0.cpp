// Auto-matched FArchive::ByteOrderSerialize helper
class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};
struct FBos_1043AEB0 {
    unsigned short f_0;
    unsigned short f_2;
    unsigned short f_4;
    unsigned char _pad_3[2];
    int f_8;
};
extern "C" FArchive& func_1043AEB0(FArchive& Ar, FBos_1043AEB0& S) {
    Ar.ByteOrderSerialize(&S.f_0, 2);
    Ar.ByteOrderSerialize(&S.f_2, 2);
    Ar.ByteOrderSerialize(&S.f_4, 2);
    Ar.ByteOrderSerialize(&S.f_8, 4);
    return Ar;
}
