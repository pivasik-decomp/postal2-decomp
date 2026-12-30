struct Elem_103D89C0 { unsigned char pad[20]; };
struct Arr_103D89C0 {
    Elem_103D89C0* Data;
    int Num, Max;
    Elem_103D89C0& operator()(int i);
};
Elem_103D89C0& Arr_103D89C0::operator()(int i) {
    return Data[i];
}
