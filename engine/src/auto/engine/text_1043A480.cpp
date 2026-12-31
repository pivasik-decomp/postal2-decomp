class UObject;
struct FArchive {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual FArchive& operator<<(UObject*& Res);
};
extern "C" FArchive& func_1043A480(FArchive& Ar, UObject*& O) {
    return Ar << O;
}
