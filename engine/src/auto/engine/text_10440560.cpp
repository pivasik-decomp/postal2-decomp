struct Elem_10440560 { unsigned char pad[164]; };
struct Arr_10440560 {
    Elem_10440560* Data;
    int Num, Max;
    Elem_10440560& operator()(int i);
};
Elem_10440560& Arr_10440560::operator()(int i) {
    return Data[i];
}
