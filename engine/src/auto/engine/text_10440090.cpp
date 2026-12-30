struct Elem_10440090 { unsigned char pad[44]; };
struct Arr_10440090 {
    Elem_10440090* Data;
    int Num, Max;
    Elem_10440090& operator()(int i);
};
Elem_10440090& Arr_10440090::operator()(int i) {
    return Data[i];
}
