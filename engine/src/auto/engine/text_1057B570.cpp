// --- repacked from src/auto/engine/text_1057B6D0.cpp (0x1057B6D0) ---
struct FVec3 { float X, Y, Z; };
struct Obj1057B6D0 {
    virtual void va_00();
    virtual void va_04();
    virtual void va_08();
    virtual void va_0c();
    virtual void va_10();
    virtual void va_14();
    virtual void va_18();
    virtual void va_1c();
    virtual void va_20();
    virtual void va_24();
    virtual void va_28();
    virtual void va_2c();
    virtual void va_30();
    virtual void va_34();
    virtual void va_38();
    virtual void va_3c();
    virtual void va_40();
    virtual void va_44();
    virtual void va_48();
    virtual void va_4c();
    virtual void va_50();
    virtual void va_54();
    virtual void va_58();
    virtual void va_5c();
    virtual void va_60();
    virtual void va_64();
    virtual void va_68();
    virtual void va_6c();
    virtual void va_70();
    virtual void va_74();
    virtual void va_78();
    virtual void va_7c();
    virtual void va_80();
    virtual void va_84();
    virtual void* v88();
    virtual void vb_00();
    virtual void vb_04();
    virtual void vb_08();
    virtual void vb_0c();
    virtual void vb_10();
    virtual void vb_14();
    virtual void vb_18();
    virtual void vb_1c();
    virtual void vb_20();
    virtual void vb_24();
    virtual void vb_28();
    virtual void vb_2c();
    virtual void vb_30();
    virtual void vb_34();
    virtual void vb_38();
    virtual void vb_3c();
    virtual void vb_40();
    virtual void vb_44();
    virtual void vb_48();
    virtual void vb_4c();
    virtual void vb_50();
    virtual void vb_54();
    virtual void vb_58();
    virtual void vb_5c();
    virtual void vb_60();
    virtual void vb_64();
    virtual void vb_68();
    virtual void vb_6c();
    virtual void vb_70();
    virtual void vb_74();
    virtual void vb_78();
    virtual void vb_7c();
    virtual void vb_80();
    virtual void v110(void* A, int B, int C, int D, int* E, int F);
    char pad4[0x1b0 - 0x04];
    FVec3 Pos;
    char pad1bc[0x204 - 0x1bc];
    int Flag;
    FVec3 func_1057B6D0();
};
FVec3 Obj1057B6D0::func_1057B6D0() {
    if (Flag) {
        void* P = v88();
        if (P) {
            int tmp;
            v110(P, 0, 0, 0, &tmp, 3);
        }
    }
    return Pos;
}
