
struct WBase {
    virtual ~WBase();
    unsigned char Pad[0x38];
    WBase(const WBase&);
};
struct WCtrl {
    virtual ~WCtrl();
    unsigned char Pad[0x90];
    WCtrl(const WCtrl&);
};
struct WBtn : public WCtrl { int A; int B; };
struct WMid : public WBase { int X; };
struct WLeaf : public WMid {};
struct FArr {
    void* Data;
    int Num;
    int Max;
    FArr(const FArr&);
    ~FArr();
};
struct MyWizDlg : public WBase {
    WBtn B0, B1, B2, B3;
    WLeaf L;
    FArr Arr;
    int Tail;
    MyWizDlg(const MyWizDlg&);
};
MyWizDlg::MyWizDlg(const MyWizDlg& Other)
    : WBase(Other), B0(Other.B0), B1(Other.B1), B2(Other.B2), B3(Other.B3), L(Other.L), Arr(Other.Arr), Tail(Other.Tail)
{}
