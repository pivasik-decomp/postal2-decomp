struct FBase16 { char pad[0x10]; FBase16& operator=(const FBase16& O); };
struct FObj : public FBase16 {
    int f_10;
    void PostAssign();
    FObj& operator=(const FObj& O);
};
FObj& FObj::operator=(const FObj& O) { FBase16::operator=(O); f_10 = O.f_10; PostAssign(); return *this; }
