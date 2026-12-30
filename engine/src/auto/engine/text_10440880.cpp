struct Elem_10440880 { unsigned char pad[12]; };
struct Arr_10440880 {
    Elem_10440880* Data;
    int Num, Max;
    Elem_10440880& operator()(int i);
};
Elem_10440880& Arr_10440880::operator()(int i) {
    return Data[i];
}
