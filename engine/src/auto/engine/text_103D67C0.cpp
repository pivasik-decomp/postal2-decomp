struct Elem_103D67C0 { unsigned char pad[4]; };
struct Arr_103D67C0 {
    Elem_103D67C0* Data;
    int Num, Max;
    Elem_103D67C0& operator()(int i);
};
Elem_103D67C0& Arr_103D67C0::operator()(int i) {
    return Data[i];
}
