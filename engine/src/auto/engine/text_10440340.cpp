struct Elem_10440340 { unsigned char pad[4]; };
struct Arr_10440340 {
    Elem_10440340* Data;
    int Num, Max;
    Elem_10440340& operator()(int i);
};
Elem_10440340& Arr_10440340::operator()(int i) {
    return Data[i];
}
