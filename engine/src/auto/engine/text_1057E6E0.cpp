// --- repacked from src/auto/engine/text_1057F2D0.cpp (0x1057F2D0) ---
extern "C" void __stdcall func_1046FF10(void* A);
struct Tex { char pad[0x3c]; unsigned char Fmt; };
class __declspec(dllimport) UObject {
public:
    virtual void PostLoad();
};
struct Obj1057F2D0 : public UObject {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual Tex* v88();
    virtual void PostLoad();
};
void Obj1057F2D0::PostLoad() {
    if (v88()->Fmt == 0x0e) {
        func_1046FF10(this);
    }
    UObject::PostLoad();
}
