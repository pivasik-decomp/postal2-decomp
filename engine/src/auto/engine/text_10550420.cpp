class FArchive {
public:
    __declspec(dllimport) FArchive& ByteOrderSerialize(void* V, int Length);
};
struct FObj10550420 {
    int pad0;
    int A;
    unsigned char pad1[0x10];
    int B;
};
extern "C" FArchive& __cdecl func_1043B020(FArchive& Ar, int& A);
extern "C" FArchive& __cdecl func_10550420(FArchive& Ar, FObj10550420& Obj) {
    FArchive& R = func_1043B020(Ar, Obj.A);
    R.ByteOrderSerialize(&Obj.B, 4);
    return R;
}
