struct __declspec(dllimport) FVector {
    float X, Y, Z;
    float Size() const;
};

class FBase105CF770 {
public:
    char pad0[0x584];
    FBase105CF770* __thiscall CtorBase(int A, int B, int C, FVector V4, int Flags);
};

class FObj105CF770 : public FBase105CF770 {
public:
    FVector End;
    FVector Start;
    FVector Dir;
    float Len;
    int Extra;
    FObj105CF770* __thiscall Ctor(int A, int B, int C, FVector EndIn, FVector StartIn, FVector V4, int Flags);
};

FObj105CF770* __thiscall FObj105CF770::Ctor(int A, int B, int C, FVector EndIn, FVector StartIn, FVector V4, int Flags) {
    CtorBase(A, B, C, V4, Flags);
    End = EndIn;
    Start = StartIn;
    FVector* D = &Dir;
    D->X = EndIn.X - StartIn.X;
    D->Y = EndIn.Y - StartIn.Y;
    D->Z = EndIn.Z - StartIn.Z;
    Len = D->Size();
    Extra = 0;
    return this;
}
