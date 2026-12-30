struct Elem_10440010 { unsigned char pad[24]; };
struct Arr_10440010 {
    Elem_10440010* Data;
    int Num, Max;
    Elem_10440010& operator()(int i);
};
Elem_10440010& Arr_10440010::operator()(int i) {
    return Data[i];
}
