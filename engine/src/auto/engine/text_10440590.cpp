struct Elem_10440590 { unsigned char pad[108]; };
struct Arr_10440590 {
    Elem_10440590* Data;
    int Num, Max;
    Elem_10440590& operator()(int i);
};
Elem_10440590& Arr_10440590::operator()(int i) {
    return Data[i];
}
