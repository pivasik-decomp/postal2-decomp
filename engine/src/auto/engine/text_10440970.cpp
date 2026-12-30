struct Elem_10440970 { unsigned char pad[88]; };
struct Arr_10440970 {
    Elem_10440970* Data;
    int Num, Max;
    Elem_10440970& operator()(int i);
};
Elem_10440970& Arr_10440970::operator()(int i) {
    return Data[i];
}
