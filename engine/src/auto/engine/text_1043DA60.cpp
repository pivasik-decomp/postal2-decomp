
class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};
static __forceinline FArchive& ser_i(FArchive& Ar, int& V) {
    return Ar.ByteOrderSerialize(&V, sizeof(V));
}

struct FObj { char pad[0x40]; int tail; };
FArchive& operator<<(FArchive& Ar, FObj& Obj);
struct FWrap { FObj o; };
FArchive& operator<<(FArchive& Ar, FWrap& W) {
    FArchive& R = Ar << W.o;
    ser_i(R, W.o.tail);
    return R;
}
