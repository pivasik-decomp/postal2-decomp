struct Elem_10440980 { unsigned char pad[20]; };
struct Arr_10440980 {
    Elem_10440980* Data;
    int Num, Max;
    Elem_10440980& operator()(int i);
};
Elem_10440980& Arr_10440980::operator()(int i) {
    return Data[i];
}
