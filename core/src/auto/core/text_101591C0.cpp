struct E28 { unsigned char b[28]; };
struct TArr_101591C0 {
    E28* Data;
    E28& __thiscall At(int i) { return Data[i]; }
};
E28& (TArr_101591C0::*p_101591C0)(int) = &TArr_101591C0::At;
