__declspec(dllimport) extern int GIsEditor;
struct FObj1055CEC0 {
    unsigned char pad0[0x34];
    unsigned char Mode;
    int __thiscall func_1055CEC0() const;
};
int FObj1055CEC0::func_1055CEC0() const {
    if (GIsEditor)
        return 0;
    return Mode == 1 || Mode == 2;
}
