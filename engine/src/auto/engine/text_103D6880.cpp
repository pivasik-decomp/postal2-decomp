struct Elem_103D6880 { unsigned char pad[4]; };
struct Arr_103D6880 {
    Elem_103D6880* Data;
    int Num, Max;
    Elem_103D6880& operator()(int i);
};
Elem_103D6880& Arr_103D6880::operator()(int i) {
    return Data[i];
}
