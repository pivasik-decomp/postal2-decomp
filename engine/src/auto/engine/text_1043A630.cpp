// Auto-matched FArchive::ByteOrderSerialize helper
class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};
struct FBos_1043A630 {
    unsigned short f_0;
    unsigned short f_2;
    unsigned short f_4;
    unsigned short f_6;
};
extern "C" FArchive& func_1043A630(FArchive& Ar, FBos_1043A630& S) {
    Ar.ByteOrderSerialize(&S.f_0, 2);
    Ar.ByteOrderSerialize(&S.f_2, 2);
    Ar.ByteOrderSerialize(&S.f_4, 2);
    Ar.ByteOrderSerialize(&S.f_6, 2);
    return Ar;
}
