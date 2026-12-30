struct Elem_10440920 { unsigned char pad[8]; };
struct Arr_10440920 {
    Elem_10440920* Data;
    int Num, Max;
    Elem_10440920& operator()(int i);
};
Elem_10440920& Arr_10440920::operator()(int i) {
    return Data[i];
}
