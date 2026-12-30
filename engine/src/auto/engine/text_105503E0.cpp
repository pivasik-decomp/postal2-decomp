class FArchive {
public:
    __declspec(dllimport) FArchive& ByteOrderSerialize(void* V, int Length);
};
struct FObj105503E0 {
    int pad0;
    int A;
    unsigned char pad1[0x10];
    int B;
};
extern "C" FArchive& __cdecl func_10550250(FArchive& Ar, int& A);
extern "C" FArchive& __cdecl func_105503E0(FArchive& Ar, FObj105503E0& Obj) {
    FArchive& R = func_10550250(Ar, Obj.A);
    R.ByteOrderSerialize(&Obj.B, 4);
    return R;
}
