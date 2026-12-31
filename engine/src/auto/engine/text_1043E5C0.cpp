
class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};
static __forceinline FArchive& ser_i(FArchive& Ar, int& V) {
    return Ar.ByteOrderSerialize(&V, sizeof(V));
}

struct FSub { int a, b, c, d, e; };
FArchive& operator<<(FArchive& Ar, FSub& S);
struct FObj { int head; FSub s; int tail; };
FArchive& operator<<(FArchive& Ar, FObj& Obj) {
    FArchive& R = Ar << Obj.s;
    ser_i(R, Obj.tail);
    return R;
}
