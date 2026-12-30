struct Elem_103D68A0 { unsigned char pad[12]; };
struct Arr_103D68A0 {
    Elem_103D68A0* Data;
    int Num, Max;
    Elem_103D68A0& operator()(int i);
};
Elem_103D68A0& Arr_103D68A0::operator()(int i) {
    return Data[i];
}
