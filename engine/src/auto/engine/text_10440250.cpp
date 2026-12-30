struct Elem_10440250 { unsigned char pad[44]; };
struct Arr_10440250 {
    Elem_10440250* Data;
    int Num, Max;
    Elem_10440250& operator()(int i);
};
Elem_10440250& Arr_10440250::operator()(int i) {
    return Data[i];
}
