class __declspec(dllimport) FName {
public:
    int Index;
    int operator==(const FName& Other) const;
};
struct Elem44 {
    FName Name;
    char pad[0x28];
};
struct S10457760 {
    char pad[0x44];
    Elem44* Data;
    int ArrayNum;
    Elem44* func_10457760(FName N);
};
Elem44* S10457760::func_10457760(FName N) {
    for (int i = 0; i < ArrayNum; i++) {
        if (N == Data[i].Name) {
            return &Data[i];
        }
    }
    return 0;
}
