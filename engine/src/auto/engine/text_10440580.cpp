struct Elem_10440580 { unsigned char pad[108]; };
struct Arr_10440580 {
    Elem_10440580* Data;
    int Num, Max;
    Elem_10440580& operator()(int i);
};
Elem_10440580& Arr_10440580::operator()(int i) {
    return Data[i];
}
