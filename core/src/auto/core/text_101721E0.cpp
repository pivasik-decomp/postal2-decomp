typedef unsigned short TCHAR;
extern "C" const TCHAR D_1019FFC8[];
extern "C" const TCHAR D_101A1D48[];
extern "C" void __cdecl func_10163010(const TCHAR* Expr, const TCHAR* File, int Line);
struct ElemX { char Pad[36]; };
struct TArrayX {
    ElemX* Data; int ArrayNum; int ArrayMax;
    ElemX& __thiscall Last(int c);
};
ElemX& __thiscall TArrayX::Last(int c) {
    if (c >= ArrayNum)
        func_10163010(D_101A1D48, D_1019FFC8, 0x1A5);
    return Data[ArrayNum - c - 1];
}
