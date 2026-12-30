enum EName { NAME_None = 0 };
class FName {
public:
    int Index;
    __declspec(dllimport) FName(EName N);
};
struct FObj104F2DC0 {
    int A;
    FName Name;
    int B;
    __thiscall FObj104F2DC0();
};
FObj104F2DC0::FObj104F2DC0() : A(0), Name(NAME_None), B(0) {}
