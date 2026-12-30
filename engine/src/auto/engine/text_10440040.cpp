struct Elem_10440040 { unsigned char pad[44]; };
struct Arr_10440040 {
    Elem_10440040* Data;
    int Num, Max;
    Elem_10440040& operator()(int i);
};
Elem_10440040& Arr_10440040::operator()(int i) {
    return Data[i];
}
