/* Batch 216 - 100.0% zero-alias match */
#pragma pack(push, 4)
struct Target {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual int v90();
    virtual Target* v94(double, int);
};
struct Inner {
    char pad[0xBC];
    double Time;
    Target* Targets[1];
};
struct Outer {
    int pad;
    Inner* Base;
};
#pragma pack(pop)
extern "C" int __fastcall func_105CD790(Outer* self, int edx, int Idx) {
    Target* t = self->Base->Targets[Idx];
    if (t)
        return t->v94(self->Base->Time, 0)->v90();
    return 0;
}
