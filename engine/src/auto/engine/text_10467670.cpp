struct FObj10467670 {
    int pad0[3];
    int MaxIdx;
    int pad1[4];
    int Active;
    int pad2;
    int CurIdx;
    void __thiscall func_10467670(int Idx);
};
void FObj10467670::func_10467670(int Idx) {
    int m = MaxIdx;
    if (Idx >= 0) {
        Active = 1;
        CurIdx = (Idx <= m) ? Idx : m;
    } else {
        CurIdx = 0;
        Active = 0;
    }
}
