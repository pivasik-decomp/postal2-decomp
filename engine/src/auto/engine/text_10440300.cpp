struct Elem_10440300 { unsigned char pad[4]; };
struct Arr_10440300 {
    Elem_10440300* Data;
    int Num, Max;
    Elem_10440300& operator()(int i);
};
Elem_10440300& Arr_10440300::operator()(int i) {
    return Data[i];
}
