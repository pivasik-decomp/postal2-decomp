struct Elem_10440900 { unsigned char pad[12]; };
struct Arr_10440900 {
    Elem_10440900* Data;
    int Num, Max;
    Elem_10440900& operator()(int i);
};
Elem_10440900& Arr_10440900::operator()(int i) {
    return Data[i];
}
