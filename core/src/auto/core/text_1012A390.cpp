typedef int INT;
struct FArchive {
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3();
    virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7();
    virtual void V8(); virtual void V9();
    virtual INT Tell();
    virtual INT TotalSize();
    INT AtEnd();
};
INT FArchive::AtEnd() {
    INT Pos = Tell();
    return Pos != -1 && Pos >= TotalSize();
}
