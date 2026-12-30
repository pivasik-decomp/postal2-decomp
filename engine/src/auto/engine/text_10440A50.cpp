struct Elem_10440A50 { unsigned char pad[104]; };
struct Arr_10440A50 {
    Elem_10440A50* Data;
    int Num, Max;
    Elem_10440A50& operator()(int i);
};
Elem_10440A50& Arr_10440A50::operator()(int i) {
    return Data[i];
}
