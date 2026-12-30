struct Elem_104407E0 { unsigned char pad[12]; };
struct Arr_104407E0 {
    Elem_104407E0* Data;
    int Num, Max;
    Elem_104407E0& operator()(int i);
};
Elem_104407E0& Arr_104407E0::operator()(int i) {
    return Data[i];
}
