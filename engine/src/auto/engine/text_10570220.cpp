class __declspec(dllimport) FArchive {
public:
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual FArchive& operator<<(int& Obj);
    FArchive& ByteOrderSerialize(void* V, int Length);
};
inline FArchive& operator<<(FArchive& Ar, float& F) { return Ar.ByteOrderSerialize(&F, sizeof(F)); }
struct SubObj { char pad[0x2c]; };
struct S10570220 { int f0; float f4; SubObj f8; float f34; float f38; };
extern FArchive& __cdecl SerSub(FArchive& Ar, SubObj& S);
FArchive& __cdecl func_10570220(FArchive& Ar, S10570220& S) {
    return SerSub(Ar << S.f0 << S.f4, S.f8) << S.f38 << S.f34;
}
