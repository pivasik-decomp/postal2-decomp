struct Elem_10440030 { unsigned char pad[44]; };
struct Arr_10440030 {
    Elem_10440030* Data;
    int Num, Max;
    Elem_10440030& operator()(int i);
};
Elem_10440030& Arr_10440030::operator()(int i) {
    return Data[i];
}
