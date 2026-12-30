struct Elem_103D67E0 { unsigned char pad[4]; };
struct Arr_103D67E0 {
    Elem_103D67E0* Data;
    int Num, Max;
    Elem_103D67E0& operator()(int i);
};
Elem_103D67E0& Arr_103D67E0::operator()(int i) {
    return Data[i];
}
