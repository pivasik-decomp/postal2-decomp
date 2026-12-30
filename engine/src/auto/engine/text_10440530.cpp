struct Elem_10440530 { unsigned char pad[52]; };
struct Arr_10440530 {
    Elem_10440530* Data;
    int Num, Max;
    Elem_10440530& operator()(int i);
};
Elem_10440530& Arr_10440530::operator()(int i) {
    return Data[i];
}
