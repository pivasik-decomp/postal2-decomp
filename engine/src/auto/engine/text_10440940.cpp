struct Elem_10440940 { unsigned char pad[8]; };
struct Arr_10440940 {
    Elem_10440940* Data;
    int Num, Max;
    Elem_10440940& operator()(int i);
};
Elem_10440940& Arr_10440940::operator()(int i) {
    return Data[i];
}
