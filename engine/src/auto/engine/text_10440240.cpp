struct Elem_10440240 { unsigned char pad[44]; };
struct Arr_10440240 {
    Elem_10440240* Data;
    int Num, Max;
    Elem_10440240& operator()(int i);
};
Elem_10440240& Arr_10440240::operator()(int i) {
    return Data[i];
}
