enum EName { NAME_None = 0 };
class FName {
public:
    int Index;
    __declspec(dllimport) FName(EName N);
};
struct FObj10453930 {
    FName __thiscall func_10453930(int unused) const;
};
FName FObj10453930::func_10453930(int unused) const {
    return FName(NAME_None);
}
