struct FSub28 {
    virtual ~FSub28();
};
struct FSubC4 {
    unsigned char pad0[0x28];
    FSub28* Sub;
};
struct FObj10504250 {
    unsigned char pad0[0xC4];
    FSubC4* P;
    void __thiscall func_105CD190();
    void __thiscall func_10504250();
};
void FObj10504250::func_10504250() {
    if (P && P->Sub) {
        delete P->Sub;
        P->Sub = 0;
    }
    func_105CD190();
}
