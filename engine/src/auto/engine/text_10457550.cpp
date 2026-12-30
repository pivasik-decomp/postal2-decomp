enum EName { NAME_None = 0 };
class FName {
public:
    int Index;
    __declspec(dllimport) FName(EName N);
};
struct FObj10457550 {
    FName __thiscall func_10457550(int unused) const;
};
FName FObj10457550::func_10457550(int unused) const {
    return FName(NAME_None);
}
