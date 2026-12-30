struct Elem_10440780 { unsigned char pad[20]; };
struct Arr_10440780 {
    Elem_10440780* Data;
    int Num, Max;
    Elem_10440780& operator()(int i);
};
Elem_10440780& Arr_10440780::operator()(int i) {
    return Data[i];
}
