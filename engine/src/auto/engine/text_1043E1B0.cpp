
class __declspec(dllimport) FArchive {
public:
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual FArchive& operator<<(class UObject*& Res);
    FArchive& ByteOrderSerialize(void* V, int Length);
};
struct FSub12 { int a, b, c; };
FArchive& operator<<(FArchive& Ar, FSub12& S);
struct FObjE1B0 {
    class UObject* o;
    FSub12 s;
    int tail;
};
static __forceinline FArchive& ser_i(FArchive& Ar, int& V) {
    return Ar.ByteOrderSerialize(&V, sizeof(V));
}
FArchive& operator<<(FArchive& Ar, FObjE1B0& Obj) {
    FArchive& R1 = Ar << Obj.o;
    FArchive& R2 = R1 << Obj.s;
    ser_i(R2, Obj.tail);
    return R2;
}
