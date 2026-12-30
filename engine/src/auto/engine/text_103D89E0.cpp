struct Elem_103D89E0 { unsigned char pad[8]; };
struct Arr_103D89E0 {
    Elem_103D89E0* Data;
    int Num, Max;
    Elem_103D89E0& operator()(int i);
};
Elem_103D89E0& Arr_103D89E0::operator()(int i) {
    return Data[i];
}
