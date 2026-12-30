struct Elem_104408C0 { unsigned char pad[28]; };
struct Arr_104408C0 {
    Elem_104408C0* Data;
    int Num;
    int Max;
    Elem_104408C0& operator()(int i);
};
Elem_104408C0& Arr_104408C0::operator()(int i) {
    return Data[i];
}
