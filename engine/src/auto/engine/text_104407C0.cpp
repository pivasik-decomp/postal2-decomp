struct Elem_104407C0 { unsigned char pad[12]; };
struct Arr_104407C0 {
    Elem_104407C0* Data;
    int Num, Max;
    Elem_104407C0& operator()(int i);
};
Elem_104407C0& Arr_104407C0::operator()(int i) {
    return Data[i];
}
