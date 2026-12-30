struct Elem_104407A0 { unsigned char pad[20]; };
struct Arr_104407A0 {
    Elem_104407A0* Data;
    int Num, Max;
    Elem_104407A0& operator()(int i);
};
Elem_104407A0& Arr_104407A0::operator()(int i) {
    return Data[i];
}
