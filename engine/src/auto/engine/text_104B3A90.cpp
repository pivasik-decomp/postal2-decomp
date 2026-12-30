class FArchive {
public:
    virtual void p0();virtual void p1();virtual void p2();virtual void p3();virtual void p4();virtual void p5();
    virtual FArchive& operator<<(void*& Obj);
};
extern "C" FArchive& func_104B3A90(FArchive& Ar, void*& Obj) {
    return Ar << Obj;
}
