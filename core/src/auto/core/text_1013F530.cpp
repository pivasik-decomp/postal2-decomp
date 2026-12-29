extern "C" void __cdecl func_1016C8F0(void* Self, int* Val);
struct UProp {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual int v9(int Val);
};
struct UObj_1013F530 {
    unsigned char pad[0x40];
    UProp* Inner;
    void __thiscall Call(int* Ptr) {
        int Val = Inner->v9(*Ptr);
        func_1016C8F0(this, &Val);
    }
};
void (UObj_1013F530::*p_1013F530)(int*) = &UObj_1013F530::Call;
