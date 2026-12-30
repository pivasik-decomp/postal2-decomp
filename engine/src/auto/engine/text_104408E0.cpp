struct Elem_104408E0 { unsigned char pad[12]; };
struct Arr_104408E0 {
    Elem_104408E0* Data;
    int Num, Max;
    Elem_104408E0& operator()(int i);
};
Elem_104408E0& Arr_104408E0::operator()(int i) {
    return Data[i];
}
