struct Elem_10440100 { unsigned char pad[12]; };
struct Arr_10440100 {
    Elem_10440100* Data;
    int Num, Max;
    Elem_10440100& operator()(int i);
};
Elem_10440100& Arr_10440100::operator()(int i) {
    return Data[i];
}
