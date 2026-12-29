extern "C" void __cdecl func_1016C8F0(void* Self, int* Val);
struct UProp {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual int v8(void* Obj);
};
struct UObj_1013F570 {
    unsigned char pad[0x40];
    UProp* Inner;
    void __thiscall Call(void* Obj) {
        int Val = Inner->v8(Obj);
        func_1016C8F0(this, &Val);
    }
};
void (UObj_1013F570::*p_1013F570)(void*) = &UObj_1013F570::Call;
