struct Elem_104403A0 { unsigned char pad[28]; };
struct Arr_104403A0 {
    Elem_104403A0* Data;
    int Num;
    int Max;
    Elem_104403A0& operator()(int i);
};
Elem_104403A0& Arr_104403A0::operator()(int i) {
    return Data[i];
}
