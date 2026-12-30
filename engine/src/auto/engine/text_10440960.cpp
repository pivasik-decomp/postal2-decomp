struct Elem_10440960 { unsigned char pad[88]; };
struct Arr_10440960 {
    Elem_10440960* Data;
    int Num, Max;
    Elem_10440960& operator()(int i);
};
Elem_10440960& Arr_10440960::operator()(int i) {
    return Data[i];
}
