class FName { public: int Index; };
class __declspec(dllimport) FArchive {
public:
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void pad3();
    virtual void pad4();
    virtual void pad5();
    virtual void pad6();
    virtual FArchive& operator<<(FName&);
    FArchive& ByteOrderSerialize(void* V, int Length);
};
struct Struct105702D0 {
    FName Name;
    int Val1;
    int Val2;
    friend FArchive& operator<<(FArchive& Ar, Struct105702D0& S);
};
FArchive& operator<<(FArchive& Ar, Struct105702D0& S) {
    Ar << S.Name;
    Ar.ByteOrderSerialize(&S.Val1, sizeof(int));
    Ar.ByteOrderSerialize(&S.Val2, sizeof(int));
    return Ar;
}
