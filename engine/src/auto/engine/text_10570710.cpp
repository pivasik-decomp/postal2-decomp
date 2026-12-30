class __declspec(dllimport) FArchive {
public:
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual FArchive& operator<<(int& Obj);
    FArchive& ByteOrderSerialize(void* V, int Length);
};
inline FArchive& operator<<(FArchive& Ar, float& F) { return Ar.ByteOrderSerialize(&F, sizeof(F)); }
struct SubObj {};
struct S10570710 { float f0; int f4; float f8; SubObj fC; };
extern FArchive& __cdecl SerSub(FArchive& Ar, SubObj& S);
void __cdecl func_10570710(FArchive& Ar, S10570710& S) {
    Ar.ByteOrderSerialize(&S.f0, 4) << S.f4;
    Ar.ByteOrderSerialize(&S.f8, 4);
    SerSub(Ar, S.fC);
}
