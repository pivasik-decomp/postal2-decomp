class __declspec(dllimport) FArchive {
public:
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void v10(); virtual void v14();
    virtual FArchive& operator<<(int& Obj);
    FArchive& ByteOrderSerialize(void* V, int Length);
};
inline FArchive& operator<<(FArchive& Ar, float& F) { return Ar.ByteOrderSerialize(&F, sizeof(F)); }
struct Inner { char pad[0x14]; int f14; int f18; };
struct SubObj { char pad[0x1c]; };
struct S105B5E30 { Inner* Ptr; SubObj f4; float f20; float f24; float f28; };
extern FArchive& __cdecl SerSub(FArchive& Ar, SubObj& S);
FArchive& __cdecl func_105B5E30(FArchive& Ar, S105B5E30& S) {
    Inner* P = S.Ptr;
    return SerSub(Ar << P->f14 << P->f18, S.f4) << S.f20 << S.f24 << S.f28;
}
