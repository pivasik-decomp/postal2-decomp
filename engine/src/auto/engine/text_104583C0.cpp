class __declspec(dllimport) FName {
public:
    int Index;
    int operator==(const FName& Other) const;
};
struct Elem44 {
    FName Name;
    char pad[0x28];
};
struct Elem88 {
    char pad[0x58];
};
struct S104583C0 {
    char pad0[0x38];
    Elem88* Out;
    char pad1[0x8];
    Elem44* Data;
    int ArrayNum;
    Elem88* func_104583C0(FName N);
};
Elem88* S104583C0::func_104583C0(FName N) {
    for (int i = 0; i < ArrayNum; i++) {
        if (N == Data[i].Name) {
            return &Out[i];
        }
    }
    return 0;
}
